/*
 * XREFs of SHUserSetPasswordHint @ 0x1804701F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x1800534B4 (-SHCoInitialize@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z @ 0x18046EA5C (-_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z.c)
 */

__int64 __fastcall SHUserSetPasswordHint(unsigned __int16 *a1, __int64 a2)
{
  __int64 v4; // rax
  int AccountProps; // ebx
  HRESULT v6; // esi
  __int64 v7; // r8
  __int16 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h]
  struct IPropertyStore *v11; // [rsp+50h] [rbp+8h] BYREF

  if ( a1 && a2 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( *(_WORD *)(a2 + 2 * v4) );
    if ( (unsigned int)(2 * v4) <= 0xFFFF )
    {
      v6 = SHCoInitialize();
      AccountProps = _GetAccountProps(a1, &v11, v7);
      if ( AccountProps >= 0 )
      {
        v10 = a2;
        v9 = 31;
        AccountProps = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, __int16 *))v11->lpVtbl->SetValue)(
                         v11,
                         &PKEY_SAM_PasswordHint,
                         &v9);
        if ( AccountProps >= 0 )
          AccountProps = ((__int64 (__fastcall *)(struct IPropertyStore *))v11->lpVtbl->Commit)(v11);
        ((void (__fastcall *)(struct IPropertyStore *))v11->lpVtbl->Release)(v11);
      }
      if ( !v6 )
        CoUninitialize();
    }
    else
    {
      return (unsigned int)-2147023153;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)AccountProps;
}
