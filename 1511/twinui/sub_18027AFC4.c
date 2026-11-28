/*
 * XREFs of sub_18027AFC4 @ 0x18027AFC4
 * Callers:
 *     sub_180531C80 @ 0x180531C80 (sub_180531C80.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18027B1B8 @ 0x18027B1B8 (sub_18027B1B8.c)
 */

__int64 __fastcall sub_18027AFC4(__int64 a1, void **a2, HWND *a3)
{
  HWND WindowInBand; // rsi
  HRESULT v6; // ebx
  __int64 v8; // [rsp+70h] [rbp+7h] BYREF
  __int64 v9; // [rsp+78h] [rbp+Fh]
  __int64 v10; // [rsp+80h] [rbp+17h]
  __int16 v11; // [rsp+88h] [rbp+1Fh] BYREF
  __int64 v12; // [rsp+90h] [rbp+27h]
  void *ppv; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 pvAttribute; // [rsp+E0h] [rbp+77h] BYREF

  if ( a2 )
    ppv = *a2;
  *a3 = 0LL;
  sub_18027B1B8();
  WindowInBand = (HWND)CreateWindowInBand(136315008LL, L"IconicAppWnd", &pszDefault, 0x80000000LL, 0, 0);
  if ( WindowInBand || (v6 = sub_1800B1F90(), v6 >= 0) )
  {
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    sub_1800C57DC((__int64)&v8);
    v9 = -1LL;
    v10 = -1LL;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 32LL))(a1, &v8);
    if ( v6 >= 0 )
    {
      ppv = 0LL;
      sub_1800CA7D0((__int64 *)&ppv);
      v6 = SHGetPropertyStoreForWindow(WindowInBand, &stru_1805F6738, &ppv);
      if ( v6 >= 0 )
      {
        sub_1800F83FC(&pvAttribute, (__int64)ppv);
        v11 = 31;
        v12 = v8;
        v6 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int16 *))(*(_QWORD *)pvAttribute + 48LL))(
               pvAttribute,
               &stru_1805F66C0,
               &v11);
        sub_1800F83B0(&pvAttribute);
      }
      sub_1800CA7D0((__int64 *)&ppv);
    }
    sub_1800C57DC((__int64)&v8);
    if ( v6 < 0 )
    {
      if ( WindowInBand )
        DestroyWindow(WindowInBand);
    }
    else
    {
      LODWORD(ppv) = 1;
      DwmSetWindowAttribute(WindowInBand, 7u, &ppv, 4u);
      LODWORD(pvAttribute) = 1;
      DwmSetWindowAttribute(WindowInBand, 0xDu, &pvAttribute, 4u);
      ShowWindow(WindowInBand, 8);
      *a3 = WindowInBand;
    }
  }
  return (unsigned int)v6;
}
