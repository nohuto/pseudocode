/*
 * XREFs of sub_18001D0FC @ 0x18001D0FC
 * Callers:
 *     sub_18001C8F0 @ 0x18001C8F0 (sub_18001C8F0.c)
 * Callees:
 *     sub_180005014 @ 0x180005014 (sub_180005014.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18001CA88 @ 0x18001CA88 (sub_18001CA88.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800C3ABC @ 0x1800C3ABC (sub_1800C3ABC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180135180 @ 0x180135180 (sub_180135180.c)
 *     sub_1801351B0 @ 0x1801351B0 (sub_1801351B0.c)
 *     sub_180135230 @ 0x180135230 (sub_180135230.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001D0FC(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v7; // r8
  __int64 v8; // rbx
  __int64 v9; // rdx
  int v10; // esi
  __int64 *v11; // rax
  int v12; // eax
  unsigned int v13; // ebx
  _BYTE v15[16]; // [rsp+20h] [rbp-40h] BYREF
  int v16; // [rsp+30h] [rbp-30h] BYREF
  __int64 v17[2]; // [rsp+38h] [rbp-28h] BYREF
  int v18; // [rsp+48h] [rbp-18h] BYREF
  __int64 v19[2]; // [rsp+50h] [rbp-10h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v21; // [rsp+80h] [rbp+20h] BYREF

  sub_1800B55AC(a1 + 7, a2);
  sub_1801351B0(v15, a4);
  sub_180135230(v15, &v16);
  sub_180135180(v15, &v18);
  while ( v16 != v18 || v17[1] != v19[1] )
  {
    v8 = v17[0];
    v21 = v17[0];
    if ( v17[0] )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17[0] + 8LL))(v17[0]);
    v9 = a1[9];
    if ( v9 == a1[11] )
    {
      v10 = sub_180005014(a1 + 8, v9 + 1, v7);
      if ( v10 < 0 )
      {
        sub_1800E45D0(
          retaddr,
          103LL,
          "shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
          (unsigned int)v10);
        sub_180008184(&v21);
        sub_180008184(v19);
        sub_180008184(v17);
        sub_18008C238(v15);
        return (unsigned int)v10;
      }
    }
    v11 = (__int64 *)(a1[8] + 8 * a1[9]++);
    if ( v11 )
    {
      *v11 = v8;
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    }
    sub_180008184(&v21);
    ++v16;
    sub_1800C3ABC(&v16);
  }
  sub_180008184(v19);
  sub_180008184(v17);
  sub_18008C238(v15);
  v12 = sub_18001CA88(a1 + 12, a3);
  v13 = v12;
  if ( v12 >= 0 )
    return 0LL;
  sub_1800E45D0(
    retaddr,
    105LL,
    "shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
    (unsigned int)v12);
  return v13;
}
