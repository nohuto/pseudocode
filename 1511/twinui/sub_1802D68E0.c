/*
 * XREFs of sub_1802D68E0 @ 0x1802D68E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_180133AB4 @ 0x180133AB4 (sub_180133AB4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D7C78 @ 0x1802D7C78 (sub_1802D7C78.c)
 *     sub_1802D7CD0 @ 0x1802D7CD0 (sub_1802D7CD0.c)
 *     sub_1802D9A50 @ 0x1802D9A50 (sub_1802D9A50.c)
 */

__int64 __fastcall sub_1802D68E0(__int64 a1)
{
  unsigned int v1; // r14d
  void **v3; // rsi
  IUnknown **v4; // rax
  char v5; // al
  volatile signed __int32 *v7[2]; // [rsp+30h] [rbp-10h] BYREF
  HRESULT Service; // [rsp+60h] [rbp+20h] BYREF

  v1 = 0;
  if ( !*(_BYTE *)(a1 + 208) )
  {
    v3 = (void **)(a1 + 144);
    sub_180008184((__int64 *)(a1 + 144));
    v4 = (IUnknown **)sub_1802D9A50(a1 + 216, v7);
    Service = IUnknown_QueryService(*v4, &stru_1806A6380, &stru_1806B72A0, v3);
    sub_1800B27BC(v7);
    if ( sub_180133AB4(&Service, (__int64)L"shell\\twinui\\launcher\\grid\\host\\startmenuhost.cpp", 0x2BAu) )
      Service = sub_1802D7CD0(a1 - 56);
    if ( sub_180133AB4(&Service, (__int64)L"shell\\twinui\\launcher\\grid\\host\\startmenuhost.cpp", 0x2BFu) )
      Service = sub_1802D7C78(a1 - 56);
    if ( sub_180133AB4(&Service, (__int64)L"shell\\twinui\\launcher\\grid\\host\\startmenuhost.cpp", 0x2C4u) )
      Service = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)*v3 + 24LL))(*v3, a1 - 56);
    v5 = sub_180133AB4(&Service, (__int64)L"shell\\twinui\\launcher\\grid\\host\\startmenuhost.cpp", 0x2C9u);
    v1 = Service;
    if ( v5 )
      *(_BYTE *)(a1 + 208) = 1;
  }
  return v1;
}
