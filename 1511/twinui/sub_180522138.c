/*
 * XREFs of sub_180522138 @ 0x180522138
 * Callers:
 *     sub_180521C80 @ 0x180521C80 (sub_180521C80.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18052279C @ 0x18052279C (sub_18052279C.c)
 *     sub_1805228B4 @ 0x1805228B4 (sub_1805228B4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180522138(__int64 a1, _DWORD *a2, unsigned int a3, unsigned int a4)
{
  __int64 v8; // rdi
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rax
  __int64 v12; // rcx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  if ( *a2 == 3 )
  {
    *(_DWORD *)(a1 + 16) = 1;
  }
  else if ( *a2 == 4 )
  {
    *(_DWORD *)(a1 + 16) = 2;
  }
  v15 = 0LL;
  if ( *(_DWORD *)(a1 + 16) )
  {
    v8 = *(_QWORD *)(a1 + 24);
    sub_180008184(&v15);
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 24LL))(
           v8,
           *(unsigned int *)(a1 + 16),
           &v15);
    if ( v9 >= 0 )
    {
      if ( v15 )
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)v15 + 24LL))(
          v15,
          a3,
          a4,
          (unsigned int)a2[1],
          -2LL);
    }
    else
    {
      sub_180145174(
        (int)retaddr,
        118,
        (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
        v9);
    }
  }
  v10 = *(_DWORD *)(a1 + 16);
  v11 = sub_18052279C();
  if ( sub_1800C8618(v11) )
  {
    sub_18052279C();
    sub_1805228B4(v12, v10);
  }
  return sub_180008184(&v15);
}
