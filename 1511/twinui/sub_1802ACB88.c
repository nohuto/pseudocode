/*
 * XREFs of sub_1802ACB88 @ 0x1802ACB88
 * Callers:
 *     sub_1802AB400 @ 0x1802AB400 (sub_1802AB400.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180274C68 @ 0x180274C68 (sub_180274C68.c)
 *     sub_1802AC850 @ 0x1802AC850 (sub_1802AC850.c)
 */

__int64 __fastcall sub_1802ACB88(__int64 a1, IUnknown *a2, _QWORD *a3)
{
  IUnknown *v3; // rbx
  __int64 *v6; // rax
  int Service; // ebx
  __int64 v8; // rcx
  HWND phwnd; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF
  char v12; // [rsp+68h] [rbp+20h] BYREF

  v3 = *(IUnknown **)(a1 + 8);
  v11 = 0LL;
  v6 = sub_180274C68(&v11);
  Service = IUnknown_QueryService(v3, &stru_180608888, &stru_1806087B8, (void **)v6);
  if ( Service >= 0 )
  {
    Service = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v11 + 32LL))(v11, 4LL, &v12);
    if ( Service >= 0 )
    {
      Service = IUnknown_GetWindow(a2, &phwnd);
      if ( Service >= 0 )
        Service = sub_1802AC850(v8, phwnd, (int)&v12, a3);
    }
  }
  sub_180008184(&v11);
  return (unsigned int)Service;
}
