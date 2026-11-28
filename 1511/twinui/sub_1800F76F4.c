/*
 * XREFs of sub_1800F76F4 @ 0x1800F76F4
 * Callers:
 *     sub_1800F7A10 @ 0x1800F7A10 (sub_1800F7A10.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800F8810 @ 0x1800F8810 (sub_1800F8810.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180225238 @ 0x180225238 (sub_180225238.c)
 */

__int64 __fastcall sub_1800F76F4(__int64 a1, __int64 a2)
{
  HRESULT v2; // edi
  __int64 v6; // rax
  int v7; // [rsp+20h] [rbp-60h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-58h] BYREF
  __int64 v9; // [rsp+30h] [rbp-50h] BYREF
  int v10; // [rsp+38h] [rbp-48h] BYREF
  __int64 v11[6]; // [rsp+40h] [rbp-40h] BYREF

  v2 = 0;
  if ( !*(_BYTE *)(a1 + 149) )
  {
    v7 = 0;
    if ( a2 )
    {
      (*(void (__fastcall **)(__int64, const WCHAR *, int *))(*(_QWORD *)a2 + 88LL))(
        a2,
        L"Microsoft.Windows.Desktop",
        &v7);
      if ( v7 )
      {
        *(_BYTE *)(a1 + 149) = 1;
        if ( (unsigned __int8)sub_180225238(a2, &stru_180620108) )
        {
          ppvOut = 0LL;
          sub_1800CE624((__int64 *)&ppvOut);
          v2 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_18060F608, &stru_18060F618, &ppvOut);
          if ( v2 < 0 )
            goto LABEL_16;
          v2 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v10);
          if ( v2 < 0 )
            goto LABEL_16;
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 64LL))(a2, &v7);
          if ( v7 || !v10 )
          {
            v6 = -1LL;
          }
          else if ( *(_BYTE *)(a1 + 148) )
          {
            v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 80LL))(a2, v11);
            if ( v2 < 0 )
            {
LABEL_16:
              sub_1800CE624((__int64 *)&ppvOut);
              return (unsigned int)v2;
            }
            v6 = v11[0];
          }
          else
          {
            v6 = 0LL;
          }
          v9 = v6;
          v2 = sub_1800F8810(a2, &v9);
          goto LABEL_16;
        }
      }
    }
  }
  return (unsigned int)v2;
}
