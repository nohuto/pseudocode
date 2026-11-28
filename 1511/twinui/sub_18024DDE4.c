/*
 * XREFs of sub_18024DDE4 @ 0x18024DDE4
 * Callers:
 *     sub_18024D2B4 @ 0x18024D2B4 (sub_18024D2B4.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18024C754 @ 0x18024C754 (sub_18024C754.c)
 */

__int64 __fastcall sub_18024DDE4(void *pv, unsigned __int64 cb, PCWSTR pszMore, _BYTE *a4)
{
  int v8; // esi
  BOOL v9; // eax
  __int64 v10; // rcx
  LPCWSTR pszPath; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h]
  __int64 v14; // [rsp+40h] [rbp-10h]
  IStream *pstm; // [rsp+88h] [rbp+38h] BYREF

  pszPath = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  *a4 = 0;
  sub_1800C57DC((__int64)&pszPath);
  v13 = -1LL;
  v14 = -1LL;
  v8 = sub_18024C754(pszMore, &pszPath);
  if ( v8 >= 0 )
  {
    v9 = PathFileExistsW(pszPath);
    *a4 = v9;
    if ( !v9 )
    {
      pstm = 0LL;
      sub_1800CE624((__int64 *)&pstm);
      v8 = SHCreateStreamOnFileEx(pszPath, 0x1001u, 0, 1, 0LL, &pstm);
      if ( v8 >= 0 )
      {
        if ( cb <= 0xFFFFFFFF )
        {
          v8 = IStream_Write(pstm, pv, cb);
          if ( v8 >= 0 )
          {
            ((void (__fastcall *)(IStream *, __int64))pstm->Commit)(pstm, 4LL);
            if ( (qword_18075F640 & 8) != 0 )
              sub_1800E847C(v10, &stru_18065A980, (const wchar_t *)pszMore);
          }
        }
        else
        {
          v8 = -2147024362;
        }
      }
      sub_1800CE624((__int64 *)&pstm);
    }
  }
  sub_1800C57DC((__int64)&pszPath);
  return (unsigned int)v8;
}
