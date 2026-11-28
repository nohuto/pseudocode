/*
 * XREFs of sub_1802DC8F0 @ 0x1802DC8F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802DE5BC @ 0x1802DE5BC (sub_1802DE5BC.c)
 *     sub_1802DE614 @ 0x1802DE614 (sub_1802DE614.c)
 */

__int64 __fastcall sub_1802DC8F0(__int64 a1, HWND a2, __int64 a3)
{
  __int64 v6; // rbx
  _QWORD *v7; // r15
  HRESULT Service; // ebp
  __int64 v9; // rsi
  LPVOID ppv; // [rsp+70h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 224) != a3 )
  {
    if ( a3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
    v6 = *(_QWORD *)(a1 + 224);
    *(_QWORD *)(a1 + 224) = a3;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v7 = (_QWORD *)(a1 + 200);
  sub_180008184((__int64 *)(a1 + 200));
  Service = IUnknown_QueryService(*(IUnknown **)(a1 + 72), &stru_1806A6B90, &stru_1806B7568, (void **)(a1 + 200));
  if ( Service >= 0 )
  {
    Service = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v7 + 32LL))(*v7, a1 + 152);
    if ( Service >= 0 && (unsigned int)(*(_DWORD *)(a1 + 152) - 7) > 1 )
    {
      ppv = 0LL;
      sub_180008184((__int64 *)&ppv);
      Service = CoCreateInstance(&stru_1806A60C0, 0LL, 3u, &stru_1806B7548, &ppv);
      if ( Service >= 0 )
        Service = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 24LL))(ppv);
      sub_180008184((__int64 *)&ppv);
    }
  }
  SetWindowPos(a2, 0LL, 0, 0, 0, 0, 0x16u);
  if ( Service >= 0 )
  {
    Service = sub_1802DE614(a1 - 24);
    if ( Service >= 0 )
    {
      Service = sub_1802DE5BC(a1 - 24);
      if ( Service >= 0 )
      {
        if ( a1 == 24 )
          v9 = 0LL;
        else
          v9 = a1 + 16;
        Service = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v7 + 56LL))(*v7, v9, 1LL);
        if ( Service >= 0 )
          (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v7 + 40LL))(*v7, a1 + 156);
      }
    }
  }
  return (unsigned int)Service;
}
