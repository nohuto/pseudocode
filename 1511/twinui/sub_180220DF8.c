/*
 * XREFs of sub_180220DF8 @ 0x180220DF8
 * Callers:
 *     sub_180220380 @ 0x180220380 (sub_180220380.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F0E00 @ 0x1801F0E00 (sub_1801F0E00.c)
 *     sub_180218B70 @ 0x180218B70 (sub_180218B70.c)
 *     sub_18021AD10 @ 0x18021AD10 (sub_18021AD10.c)
 *     sub_180222DC8 @ 0x180222DC8 (sub_180222DC8.c)
 *     sub_180222F30 @ 0x180222F30 (sub_180222F30.c)
 */

__int64 __fastcall sub_180220DF8(_QWORD **pData, const wchar_t *a2)
{
  int v4; // eax
  unsigned int i; // r14d
  __int64 v6; // rdi
  int v7; // eax
  LPVOID ppv; // [rsp+30h] [rbp-10h] BYREF
  PCWSTR psz1; // [rsp+38h] [rbp-8h] BYREF
  int v11; // [rsp+70h] [rbp+30h] BYREF
  __int64 v12; // [rsp+80h] [rbp+40h] BYREF
  __int64 v13; // [rsp+88h] [rbp+48h] BYREF

  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 68) & 1) != 0
    && *((_BYTE *)RequestContext + 65) >= 4u )
  {
    sub_1801F0E00(*((_QWORD *)RequestContext + 7), 0x18u, (__int64)&unk_1806AB778, a2);
  }
  if ( !pData[55] && CoCreateInstance(&stru_1806A6C88, 0LL, 3u, &stru_1806AB748, &ppv) >= 0 )
  {
    if ( (*(int (__fastcall **)(LPVOID, const wchar_t *))(*(_QWORD *)ppv + 24LL))(ppv, a2) >= 0 )
    {
      v12 = 0LL;
      if ( *((_DWORD *)pData + 118) )
      {
        sub_180008184(&v12);
        v4 = (*(__int64 (__fastcall **)(_QWORD *, __int64 *))(*pData[51] + 136LL))(pData[51], &v12);
      }
      else
      {
        sub_180008184(&v12);
        v4 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 120LL))(ppv, &v12);
      }
      if ( v4 >= 0 )
      {
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 24LL))(v12, &v11);
        if ( v11 )
        {
          if ( pData[3] && !*((_DWORD *)pData + 118) )
            sub_180222DC8(pData, v12);
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 24LL))(v12, &v11);
          for ( i = 0; (int)i < v11; ++i )
          {
            v13 = 0LL;
            v6 = v12;
            sub_180008184(&v13);
            if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 32LL))(v6, i, &v13) >= 0
              && (*(int (__fastcall **)(__int64, PCWSTR *))(*(_QWORD *)v13 + 32LL))(v13, &psz1) >= 0 )
            {
              v7 = StrCmpW(psz1, L"MSTakeNoAction");
              sub_180218B70((__int64)pData, v13, *((_DWORD *)pData + 118) != 0 ? 2 : 4, v7 == 0);
              CoTaskMemFree((LPVOID)psz1);
            }
            sub_180008184(&v13);
          }
          sub_18021AD10((__int64)pData, 1);
          sub_180222F30(pData);
        }
      }
      sub_180008184(&v12);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return 1LL;
}
