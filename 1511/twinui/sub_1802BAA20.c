/*
 * XREFs of sub_1802BAA20 @ 0x1802BAA20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802B9DA0 @ 0x1802B9DA0 (sub_1802B9DA0.c)
 *     sub_1802B9F24 @ 0x1802B9F24 (sub_1802B9F24.c)
 *     sub_1802BB070 @ 0x1802BB070 (sub_1802BB070.c)
 *     sub_1802BB1BC @ 0x1802BB1BC (sub_1802BB1BC.c)
 */

void __fastcall sub_1802BAA20(__int64 a1, __int128 *a2)
{
  __int64 v4; // rdi
  int v5; // edx
  int v6; // eax
  __int64 v7; // rcx
  int v8; // r8d
  int v9; // edx
  int v10; // eax
  int (__fastcall ***v11)(_QWORD, void *, __int64 *); // r8
  __int128 *v12; // rax
  int v13; // eax
  _DWORD *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdi
  __int128 v17; // [rsp+20h] [rbp-20h] BYREF
  __int128 v18; // [rsp+30h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+8h]
  __int64 v20; // [rsp+50h] [rbp+10h] BYREF

  if ( *(_BYTE *)(a1 + 136) && *(_QWORD *)(a1 + 88) )
  {
    v4 = a1 - 64;
    v17 = *a2;
    sub_1802B9DA0(a1 - 64, &v20, (int *)&v17);
    v5 = *(_DWORD *)(a1 + 176);
    v6 = v5;
    v7 = (unsigned int)v20;
    v8 = *(_DWORD *)(a1 + 184);
    if ( (int)v20 > v5 )
      v6 = v20;
    if ( v6 >= v8 )
    {
      v7 = (unsigned int)v8;
      LODWORD(v20) = *(_DWORD *)(a1 + 184);
    }
    else if ( (int)v20 <= v5 )
    {
      v7 = (unsigned int)v5;
      LODWORD(v20) = *(_DWORD *)(a1 + 176);
    }
    v9 = *(_DWORD *)(a1 + 180);
    v10 = v9;
    if ( SHIDWORD(v20) > v9 )
      v10 = HIDWORD(v20);
    if ( v10 >= *(_DWORD *)(a1 + 188) )
    {
      HIDWORD(v20) = *(_DWORD *)(a1 + 188);
    }
    else if ( SHIDWORD(v20) <= v9 )
    {
      HIDWORD(v20) = *(_DWORD *)(a1 + 180);
    }
    if ( (_DWORD)v7 != *(_DWORD *)(a1 + 192) )
    {
      v11 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 104);
      *(_QWORD *)(a1 + 192) = v20;
      v17 = *a2;
      v12 = sub_1802B9F24(v7, &v18, v11, &v17);
      *a2 = *v12;
      v17 = *v12;
      v13 = sub_1802BB070(v4, &v17);
      if ( v13 < 0 )
        sub_180145174((int)retaddr, 315, (int)"shell\\twinui\\jointresize\\lib\\jointresize.cpp", v13);
      v17 = *a2;
      v14 = sub_1802B9DA0(v4, &v20, (int *)&v17);
      sub_1802BB1BC(v15, *(_QWORD *)v14);
      if ( !*(_BYTE *)(a1 + 320) )
      {
        v16 = *(_QWORD *)(a1 + 128);
        *(_BYTE *)(a1 + 320) = 1;
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v16 + 32LL))(
          v16,
          *(_QWORD *)(a1 + 104),
          *(_QWORD *)(a1 + 112));
      }
    }
  }
}
