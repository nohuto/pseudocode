/*
 * XREFs of sub_180505740 @ 0x180505740
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800FC200 @ 0x1800FC200 (sub_1800FC200.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     sub_1801435A4 @ 0x1801435A4 (sub_1801435A4.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180505740(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebp
  unsigned int v5; // ebp
  int v6; // eax
  unsigned int v7; // ebp
  unsigned int v8; // ebp
  int v9; // eax
  unsigned int v10; // ebp
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 376);
  *(_DWORD *)(a1 + 160) = 2;
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 264) + 32LL))(*(_QWORD *)(a1 + 264), v2);
    *(_DWORD *)(a1 + 376) = 0;
  }
  v5 = *(_DWORD *)(a1 + 380);
  if ( v5 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 272) + 80LL))(*(_QWORD *)(a1 + 272), v5);
    *(_DWORD *)(a1 + 380) = 0;
  }
  if ( *(_DWORD *)(a1 + 384) )
  {
    v13 = 0LL;
    sub_1800CA7D0(&v13);
    v6 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           &guidService,
           &riid,
           &v13);
    if ( v6 >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 32LL))(v13, *(unsigned int *)(a1 + 384));
    else
      sub_180145174((int)retaddr, 366, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v6);
    *(_DWORD *)(a1 + 384) = 0;
    sub_1800CA7D0(&v13);
  }
  v7 = *(_DWORD *)(a1 + 388);
  if ( v7 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 320) + 32LL))(*(_QWORD *)(a1 + 320), v7);
    *(_DWORD *)(a1 + 388) = 0;
  }
  v8 = *(_DWORD *)(a1 + 392);
  if ( v8 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 328) + 40LL))(*(_QWORD *)(a1 + 328), v8);
    *(_DWORD *)(a1 + 392) = 0;
  }
  if ( *(_DWORD *)(a1 + 396) )
  {
    v13 = 0LL;
    sub_1800CA7D0(&v13);
    v9 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           &stru_1805FFF40,
           &stru_1805EED20,
           &v13);
    if ( v9 >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 32LL))(v13, *(unsigned int *)(a1 + 396));
    else
      sub_180145174((int)retaddr, 388, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v9);
    *(_DWORD *)(a1 + 396) = 0;
    sub_1800CA7D0(&v13);
  }
  v10 = *(_DWORD *)(a1 + 400);
  if ( v10 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 352) + 32LL))(*(_QWORD *)(a1 + 352), v10);
    *(_DWORD *)(a1 + 400) = 0;
  }
  sub_1800FCF00((volatile signed __int32 **)(a1 + 256));
  sub_1800CA7D0((__int64 *)(a1 + 272));
  sub_1800CA7D0((__int64 *)(a1 + 280));
  sub_1800CA7D0((__int64 *)(a1 + 288));
  sub_1800FC200((__int64 *)(a1 + 296));
  sub_1800CE624((__int64 *)(a1 + 304));
  IUnknown_SetSite(*(IUnknown **)(a1 + 232), 0LL);
  sub_1800CE624((__int64 *)(a1 + 232));
  sub_1800CA7D0((__int64 *)(a1 + 312));
  sub_180008184((__int64 *)(a1 + 320));
  sub_1801435A4((volatile signed __int32 **)(a1 + 328));
  sub_1800B27BC((volatile signed __int32 **)(a1 + 216));
  sub_1800CE624((__int64 *)(a1 + 352));
  return 0LL;
}
