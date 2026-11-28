/*
 * XREFs of sub_18037A690 @ 0x18037A690
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180376EFC @ 0x180376EFC (sub_180376EFC.c)
 *     sub_18037DA94 @ 0x18037DA94 (sub_18037DA94.c)
 *     sub_180380C40 @ 0x180380C40 (sub_180380C40.c)
 *     sub_18038766C @ 0x18038766C (sub_18038766C.c)
 */

__int64 __fastcall sub_18037A690(__int64 a1, const WCHAR *a2)
{
  HRESULT v4; // esi
  __int64 v5; // rbx
  __int64 v6; // r9
  unsigned int v8; // [rsp+80h] [rbp+30h] BYREF
  __int64 v9; // [rsp+90h] [rbp+40h] BYREF
  void *ppv; // [rsp+98h] [rbp+48h] BYREF

  if ( *(_QWORD *)(a1 + 48) )
  {
    v4 = sub_18037DA94(a1 - 8);
    if ( v4 < 0 )
      goto LABEL_12;
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    v4 = SHCreateItemInKnownFolder(&kfid, 0x4000u, a2, &stru_1805F5EB8, &ppv);
    if ( v4 >= 0 )
    {
      v9 = 0LL;
      sub_180008184(&v9);
      v4 = sub_18038766C(
             (_DWORD)a2,
             (_DWORD)ppv,
             *(_DWORD *)(a1 + 28),
             *(_DWORD *)(a1 + 28),
             *(_DWORD *)(a1 + 100),
             *(_DWORD *)(a1 + 40),
             2,
             *(_QWORD *)(a1 + 88),
             (__int64)&v9);
      if ( v4 >= 0 )
      {
        v5 = v9;
        v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 160LL))(v9, &v8);
        if ( v4 >= 0 )
        {
          if ( sub_180376EFC((__int64)a2, v8) )
          {
            (*(void (__fastcall **)(_QWORD, const WCHAR *))(**(_QWORD **)(a1 + 48) + 56LL))(*(_QWORD *)(a1 + 48), a2);
          }
          else
          {
            LOBYTE(v6) = 1;
            v4 = sub_180380C40(*(_QWORD *)(a1 + 72), a2, v5, v6);
          }
        }
      }
      sub_180008184(&v9);
    }
    sub_180008184((__int64 *)&ppv);
    if ( v4 < 0 )
LABEL_12:
      (*(void (__fastcall **)(_QWORD, const WCHAR *))(**(_QWORD **)(a1 + 48) + 56LL))(*(_QWORD *)(a1 + 48), a2);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v4;
}
