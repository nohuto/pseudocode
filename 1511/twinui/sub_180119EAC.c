/*
 * XREFs of sub_180119EAC @ 0x180119EAC
 * Callers:
 *     sub_180119DE0 @ 0x180119DE0 (sub_180119DE0.c)
 * Callees:
 *     sub_18009C1E8 @ 0x18009C1E8 (sub_18009C1E8.c)
 *     sub_1800A1910 @ 0x1800A1910 (sub_1800A1910.c)
 *     sub_1800A32B0 @ 0x1800A32B0 (sub_1800A32B0.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800A8100 @ 0x1800A8100 (sub_1800A8100.c)
 *     sub_1800AC2A0 @ 0x1800AC2A0 (sub_1800AC2A0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800E85E0 @ 0x1800E85E0 (sub_1800E85E0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180119EAC(__int64 a1)
{
  __int64 v2; // r14
  int v3; // ebx
  int StringRawBuffer; // eax
  int v5; // esi
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, __int64, int); // rbp
  int v10; // eax
  _DWORD v11[20]; // [rsp+30h] [rbp-68h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h]
  volatile signed __int64 *v13; // [rsp+A0h] [rbp+8h] BYREF

  v2 = a1 + 32;
  sub_1800A32B0(a1 + 32, v11);
  v3 = *(_DWORD *)(a1 + 24);
  if ( v3 < 0 )
  {
    sub_1800E45D0((int)retaddr, 381, (int)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", v3);
    goto LABEL_12;
  }
  sub_18009C1E8(&v13, (__int64 *)a1);
  if ( v13 )
  {
    StringRawBuffer = (unsigned int)WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
    v5 = StringRawBuffer;
    v6 = *(_QWORD *)(a1 + 8);
    if ( !*(_QWORD *)(v6 + 184)
      || (v10 = sub_1800A1910(v6, (HSTRING *)(v6 + 184), StringRawBuffer), v3 = v10, v10 == -2144927148)
      || v10 == -2147009295 )
    {
      v3 = sub_1800A1910(*(_QWORD *)(a1 + 8), (HSTRING *)(*(_QWORD *)(a1 + 8) + 8LL), v5);
    }
    v7 = *(_QWORD *)(a1 + 8);
    v8 = *(__int64 (__fastcall **)(__int64, __int64, int))(**(_QWORD **)(v7 + 88) + 104LL);
    if ( v8 == sub_1800A8100 )
    {
      sub_1800A8100(*(_QWORD *)(v7 + 88), v7, v3);
    }
    else if ( v8 == sub_1800AC2A0 )
    {
      sub_1800AC2A0(*(_QWORD *)(v7 + 88), v7, v3);
    }
    else
    {
      v8(*(_QWORD *)(v7 + 88), v7, v3);
    }
    if ( v3 < 0 )
    {
      sub_1800E45D0((int)retaddr, 408, (int)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", v3);
      goto LABEL_11;
    }
    sub_1800A3830(v2, 0);
  }
  v3 = 0;
LABEL_11:
  sub_18010C694(&v13);
LABEL_12:
  sub_1800E85E0((__int64)v11);
  return (unsigned int)v3;
}
