/*
 * XREFs of sub_18050F250 @ 0x18050F250
 * Callers:
 *     sub_18050D7B4 @ 0x18050D7B4 (sub_18050D7B4.c)
 *     sub_18050DB60 @ 0x18050DB60 (sub_18050DB60.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180274EF4 @ 0x180274EF4 (sub_180274EF4.c)
 *     sub_18050D180 @ 0x18050D180 (sub_18050D180.c)
 *     sub_18050D858 @ 0x18050D858 (sub_18050D858.c)
 *     sub_18050F484 @ 0x18050F484 (sub_18050F484.c)
 */

__int64 __fastcall sub_18050F250(__int64 a1, unsigned int a2)
{
  __int64 v4; // rcx
  int v5; // r14d
  HRESULT v6; // eax
  int v7; // eax
  unsigned int v8; // ebx
  HRESULT v9; // eax
  int v10; // edx
  __int64 v12[2]; // [rsp+30h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+28h]
  void *ppvOut; // [rsp+80h] [rbp+40h] BYREF
  void *v15; // [rsp+88h] [rbp+48h] BYREF

  v5 = sub_18050D858(a1, a2);
  if ( v5 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v4 + 64) + 104LL))(*(_QWORD *)(v4 + 64));
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 216LL))(*(_QWORD *)(a1 + 72));
    if ( v5 == 6 )
    {
      ppvOut = 0LL;
      sub_1800CA7D0((__int64 *)&ppvOut);
      v6 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F2A90, &stru_1805F2AA0, &ppvOut);
      if ( v6 >= 0 )
        sub_180274EF4(
          *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 80),
          (__int64)ppvOut,
          *(_DWORD *)(a1 + 268) != 0,
          1,
          23);
      else
        sub_180145174((int)retaddr, 1462, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v6);
      sub_1800CA7D0((__int64 *)&ppvOut);
    }
    if ( *(_DWORD *)(a1 + 264) != 1 )
    {
      ppvOut = 0LL;
      sub_180008184((__int64 *)&ppvOut);
      v7 = sub_18050F484(a1, *(_QWORD *)(a1 + 80), a2, &ppvOut);
      v8 = v7;
      if ( v7 < 0 )
      {
        sub_1800E45D0((int)retaddr, 1474, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v7);
LABEL_17:
        sub_180008184((__int64 *)&ppvOut);
        return v8;
      }
      v12[0] = 0LL;
      sub_180008184(v12);
      if ( (**(int (__fastcall ***)(void *, _DWORD *, __int64 *))ppvOut)(ppvOut, dword_1805FD670, v12) >= 0 )
        sub_18050D180(a1, v12[0]);
      v15 = 0LL;
      sub_1800CA7D0((__int64 *)&v15);
      v9 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F4C58, &stru_1805F4C58, &v15);
      v8 = v9;
      if ( v9 < 0 )
      {
        v10 = 1487;
LABEL_16:
        sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v9);
        sub_1800CA7D0((__int64 *)&v15);
        sub_180008184(v12);
        goto LABEL_17;
      }
      v9 = (*(__int64 (__fastcall **)(void *, void *))(*(_QWORD *)v15 + 72LL))(v15, ppvOut);
      v8 = v9;
      if ( v9 < 0 )
      {
        v10 = 1488;
        goto LABEL_16;
      }
      sub_1800CA7D0((__int64 *)&v15);
      sub_180008184(v12);
      sub_180008184((__int64 *)&ppvOut);
    }
  }
  return 0LL;
}
