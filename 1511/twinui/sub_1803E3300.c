/*
 * XREFs of sub_1803E3300 @ 0x1803E3300
 * Callers:
 *     sub_1803E327C @ 0x1803E327C (sub_1803E327C.c)
 *     sub_1803E384C @ 0x1803E384C (sub_1803E384C.c)
 *     sub_1803E40C4 @ 0x1803E40C4 (sub_1803E40C4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180140B50 @ 0x180140B50 (sub_180140B50.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803E4704 @ 0x1803E4704 (sub_1803E4704.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803E3300(__int64 a1, unsigned __int64 a2)
{
  _QWORD *v2; // r14
  __int64 v3; // rbp
  __int64 v4; // rdi
  int v5; // eax
  int v6; // eax
  int v7; // ecx
  int v8; // edx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF

  v2 = (_QWORD *)(a1 + 216);
  if ( a2 < (*(_QWORD *)(a1 + 224) - *(_QWORD *)(a1 + 216)) / 24LL )
  {
    v3 = 3 * a2;
    v4 = *(_QWORD *)(*v2 + 24 * a2);
    if ( !v4 )
    {
LABEL_11:
      *(_DWORD *)(*v2 + 8 * v3 + 8) = 0;
      *(_QWORD *)(*v2 + 8 * v3 + 16) = 0LL;
      return sub_1803E4704(v2, &v11, *v2 + 8 * v3);
    }
    v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v4 + 120LL))(*(_QWORD *)(*v2 + 24 * a2), 0LL);
    if ( v5 < 0 )
      sub_180145174((int)retaddr, 723, (int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", v5);
    v11 = 0LL;
    v6 = sub_180140B50((_QWORD *)(*v2 + 8 * v3), &v11);
    v7 = (int)retaddr;
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 72LL))(v11, *(_QWORD *)(*v2 + 8 * v3 + 16));
      v7 = (int)retaddr;
      if ( v6 >= 0 )
      {
LABEL_10:
        sub_180008184(&v11);
        goto LABEL_11;
      }
      v8 = 732;
    }
    else
    {
      v8 = 727;
    }
    sub_180145174(v7, v8, (int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", v6);
    goto LABEL_10;
  }
  return sub_180145174(
           (int)retaddr,
           715,
           (int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
           -2147024809);
}
