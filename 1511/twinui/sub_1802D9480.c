/*
 * XREFs of sub_1802D9480 @ 0x1802D9480
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_180133AB4 @ 0x180133AB4 (sub_180133AB4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D9A50 @ 0x1802D9A50 (sub_1802D9A50.c)
 *     sub_1802DB528 @ 0x1802DB528 (sub_1802DB528.c)
 *     sub_1802DB580 @ 0x1802DB580 (sub_1802DB580.c)
 */

__int64 __fastcall sub_1802D9480(__int64 a1)
{
  unsigned int v1; // r14d
  void **v3; // rsi
  IUnknown **v4; // rax
  char v5; // al
  volatile signed __int32 *v7[2]; // [rsp+30h] [rbp-10h] BYREF
  HRESULT Service; // [rsp+70h] [rbp+30h] BYREF

  v1 = 0;
  if ( !*(_BYTE *)(a1 + 248) )
  {
    v3 = (void **)(a1 + 144);
    sub_180008184((__int64 *)(a1 + 144));
    v4 = (IUnknown **)sub_1802D9A50(a1 + 256, v7);
    Service = IUnknown_QueryService(*v4, &stru_1806A6AD8, &stru_1806B4A08, v3);
    sub_1800B27BC(v7);
    if ( sub_180133AB4(&Service, (__int64)L"shell\\twinui\\launcher\\grid\\host\\tilehost.cpp", 0x40Fu) )
    {
      sub_180008184((__int64 *)(a1 + 152));
      Service = IUnknown_QueryService((IUnknown *)*v3, &stru_1806A61C8, &stru_180621708, (void **)(a1 + 152));
    }
    if ( sub_180133AB4(&Service, (__int64)L"shell\\twinui\\launcher\\grid\\host\\tilehost.cpp", 0x415u) )
      Service = sub_1802DB580(a1 - 80);
    if ( sub_180133AB4(&Service, (__int64)L"shell\\twinui\\launcher\\grid\\host\\tilehost.cpp", 0x41Au) )
      Service = sub_1802DB528(a1 - 80);
    if ( sub_180133AB4(&Service, (__int64)L"shell\\twinui\\launcher\\grid\\host\\tilehost.cpp", 0x41Fu) )
      Service = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)*v3 + 24LL))(*v3, 3LL, a1 - 80);
    v5 = sub_180133AB4(&Service, (__int64)L"shell\\twinui\\launcher\\grid\\host\\tilehost.cpp", 0x424u);
    v1 = Service;
    if ( v5 )
      *(_BYTE *)(a1 + 248) = 1;
  }
  return v1;
}
