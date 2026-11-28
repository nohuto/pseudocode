/*
 * XREFs of sub_1802A8340 @ 0x1802A8340
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802A8340(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  int v8; // eax
  int v9; // edx
  unsigned int v10; // r14d
  int v11; // eax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v13; // [rsp+50h] [rbp+20h] BYREF

  if ( *(_DWORD *)(a1 + 160) )
  {
    v13 = 0LL;
    sub_180008184(&v13);
    v4 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *, __int64))(*(_QWORD *)a2 + 24LL))(
           a2,
           &stru_180602598,
           &stru_180602568,
           &v13,
           -2LL);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 160;
LABEL_6:
      sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", v4);
      sub_180008184(&v13);
      return v5;
    }
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 32LL))(v13, *(unsigned int *)(a1 + 160));
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 161;
      goto LABEL_6;
    }
    *(_DWORD *)(a1 + 160) = 0;
    sub_180008184(&v13);
  }
  if ( *(_DWORD *)(a1 + 164) )
  {
    v13 = 0LL;
    sub_1800CA7D0(&v13);
    v8 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           &guidService,
           &riid,
           &v13);
    v5 = v8;
    if ( v8 < 0 )
    {
      v9 = 168;
LABEL_14:
      sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", v8);
      sub_1800CA7D0(&v13);
      return v5;
    }
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 32LL))(v13, *(unsigned int *)(a1 + 164));
    v5 = v8;
    if ( v8 < 0 )
    {
      v9 = 169;
      goto LABEL_14;
    }
    *(_DWORD *)(a1 + 164) = 0;
    sub_1800CA7D0(&v13);
  }
  v10 = *(_DWORD *)(a1 + 168);
  if ( v10 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 112) + 104LL))(*(_QWORD *)(a1 + 112), v10);
    *(_DWORD *)(a1 + 168) = 0;
  }
  if ( *(_DWORD *)(a1 + 172) )
  {
    v13 = 0LL;
    sub_1800CA7D0(&v13);
    v11 = (*(__int64 (__fastcall **)(__int64, const GUID *, const GUID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
            a2,
            &stru_1805F5278,
            &stru_1805F5278,
            &v13);
    v5 = v11;
    if ( v11 < 0 )
    {
      sub_1800E45D0((int)retaddr, 182, (int)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", v11);
      sub_1800CA7D0(&v13);
      return v5;
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 80LL))(v13, *(unsigned int *)(a1 + 172));
    *(_DWORD *)(a1 + 172) = 0;
    sub_1800CA7D0(&v13);
  }
  sub_180008184((__int64 *)(a1 + 136));
  sub_180008184((__int64 *)(a1 + 128));
  sub_1800FCF00((volatile signed __int32 **)(a1 + 112));
  sub_1800CA7D0((__int64 *)(a1 + 120));
  sub_1800CE624((__int64 *)(a1 + 144));
  return 0LL;
}
