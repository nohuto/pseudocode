/*
 * XREFs of sub_180294B60 @ 0x180294B60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800101AC @ 0x1800101AC (sub_1800101AC.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     unknown_libname_159 @ 0x1801E29F0 (unknown_libname_159.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_180293A78 @ 0x180293A78 (sub_180293A78.c)
 *     sub_180293BA4 @ 0x180293BA4 (sub_180293BA4.c)
 *     sub_180293DAC @ 0x180293DAC (sub_180293DAC.c)
 *     sub_180294910 @ 0x180294910 (sub_180294910.c)
 *     sub_1802951E0 @ 0x1802951E0 (sub_1802951E0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180294B60(__int64 a1)
{
  int v2; // ebx
  _QWORD *v3; // r14
  void **v4; // rbx
  HANDLE v5; // rax
  signed __int32 v6; // eax
  int v7; // eax
  HANDLE hObject; // [rsp+28h] [rbp-38h] BYREF
  char v10; // [rsp+30h] [rbp-30h]
  __int64 v11[5]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v12; // [rsp+90h] [rbp+30h] BYREF
  __int64 v13; // [rsp+A0h] [rbp+40h] BYREF

  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 8) != 0
    && *((_BYTE *)RequestContext + 25) >= 4u )
  {
    sub_18021D04C(*((_QWORD *)RequestContext + 2), 0x26u, (__int64)&stru_1806212B8);
  }
  v2 = 0;
  sub_1800101AC((_DWORD *)(a1 + 224));
  v3 = (_QWORD *)(a1 + 272);
  if ( *(_QWORD *)(a1 + 272) && *(_DWORD *)(a1 + 304) )
  {
    hObject = 0LL;
    v10 = 0;
    v4 = unknown_libname_159(&hObject);
    v5 = OpenProcess(0x100000u, 0, *(_DWORD *)(a1 + 304));
    *v4 = v5;
    if ( v5 )
      v6 = 0;
    else
      v6 = sub_1800B1F90();
    if ( v6 >= 0 )
    {
      v13 = a1 - 48;
      sub_180294910(&v13);
      v12 = *v3;
      sub_180007414(&v12);
      sub_180293BA4((__int64)v11, &v13, (__int64)&v12, (__int64)&hObject);
      v2 = sub_180293A78();
      sub_180293DAC(v11);
      sub_180008184(&v12);
      if ( a1 != 48 )
      {
        v13 = 0LL;
        sub_1802951E0(a1 - 48);
      }
    }
    else
    {
      if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 8) != 0 )
        sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x27u, (__int64)&stru_1806212B8, v6);
      v7 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 40LL))(*v3);
      v2 = v7;
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 28) & 8) != 0
        && *((_BYTE *)RequestContext + 25) >= 4u )
      {
        sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x2Bu, (__int64)&stru_1806212B8, v7);
      }
    }
    sub_180008184((__int64 *)(a1 + 272));
    *(_DWORD *)(a1 + 304) = 0;
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
  }
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 8) != 0
    && *((_BYTE *)RequestContext + 25) >= 4u )
  {
    sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x2Cu, (__int64)&stru_1806212B8, v2);
  }
  return 0LL;
}
