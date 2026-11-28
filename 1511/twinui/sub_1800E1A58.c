/*
 * XREFs of sub_1800E1A58 @ 0x1800E1A58
 * Callers:
 *     sub_1800E2DFC @ 0x1800E2DFC (sub_1800E2DFC.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008BB90 @ 0x18008BB90 (sub_18008BB90.c)
 *     sub_18008BD20 @ 0x18008BD20 (sub_18008BD20.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18012B05C @ 0x18012B05C (sub_18012B05C.c)
 *     sub_18012B1FC @ 0x18012B1FC (sub_18012B1FC.c)
 *     sub_18012B3DC @ 0x18012B3DC (sub_18012B3DC.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     sub_18013FB7C @ 0x18013FB7C (sub_18013FB7C.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall sub_1800E1A58(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v9; // eax
  unsigned int v10; // ebx
  unsigned int i; // esi
  __int64 (__fastcall *v12)(__int64, unsigned int, __int64, __int64 *); // rbx
  int v13; // eax
  int v14; // ebx
  __int64 v15; // rdi
  void *v16; // rcx
  int v17; // eax
  __int64 *v18; // rbx
  HRESULT (__fastcall ***v19)(void *, const IID *, void **); // rdi
  __int64 v20; // r14
  HRESULT (__fastcall *v21)(void *, const IID *, void **); // rsi
  HRESULT v22; // eax
  __int64 v23; // rdx
  __int64 *v24; // rax
  __int64 *j; // rax
  __int64 v27; // r9
  __int64 v28; // rdx
  HRESULT (__fastcall ***v29)(void *, const IID *, void **); // [rsp+20h] [rbp-50h] BYREF
  __int64 v30; // [rsp+28h] [rbp-48h] BYREF
  void *v31[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 *v32; // [rsp+40h] [rbp-30h] BYREF
  __int64 v33; // [rsp+48h] [rbp-28h]
  _QWORD v34[4]; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]
  unsigned int v36; // [rsp+A8h] [rbp+38h] BYREF

  v31[1] = (void *)-2LL;
  v33 = 0LL;
  v32 = (__int64 *)sub_18012B3DC();
  v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v36);
  v10 = v9;
  if ( v9 < 0 )
  {
    sub_1800E45D0(retaddr, 705LL, "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", (unsigned int)v9);
  }
  else
  {
    for ( i = 0; i < v36; ++i )
    {
      v30 = 0LL;
      sub_180008184(&v30);
      v12 = *(__int64 (__fastcall **)(__int64, unsigned int, __int64, __int64 *))(*(_QWORD *)a2 + 32LL);
      if ( v12 == sub_18008BB90 )
        v13 = sub_18008BB90(a2, i, (__int64)&unk_1805F0E38, &v30);
      else
        v13 = v12(a2, i, (__int64)&unk_1805F0E38, &v30);
      if ( v13 < 0 )
        goto LABEL_12;
      v14 = 0;
      v31[0] = 0LL;
      if ( a4 )
      {
        sub_1800B55AC((__int64 *)v31, a4);
      }
      else
      {
        v15 = v30;
        sub_180008184((__int64 *)v31);
        v14 = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v15 + 56LL))(v15, v31);
      }
      v16 = retaddr;
      if ( v14 < 0 )
      {
        v27 = (unsigned int)v14;
        v28 = 722LL;
      }
      else
      {
        if ( (*(int (__fastcall **)(void *, HRESULT (__fastcall ****)(void *, const IID *, void **)))(*(_QWORD *)v31[0] + 24LL))(
               v31[0],
               &v29) < 0 )
          goto LABEL_11;
        v34[0] = &v32;
        v34[1] = &v29;
        v34[2] = &v30;
        v17 = sub_18012B05C(v34);
        v16 = retaddr;
        if ( v17 >= 0 )
          goto LABEL_11;
        v27 = (unsigned int)v17;
        v28 = 741LL;
      }
      sub_180145174(v16, v28, "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", v27);
LABEL_11:
      sub_180008184((__int64 *)v31);
LABEL_12:
      sub_180008184(&v30);
    }
    v18 = (__int64 *)*v32;
    while ( v18 != v32 )
    {
      v19 = (HRESULT (__fastcall ***)(void *, const IID *, void **))v18[5];
      v29 = v19;
      sub_180007414(&v29);
      v30 = 0LL;
      v20 = *(_QWORD *)(a1 + 120);
      sub_180008184(&v30);
      if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v20 + 56LL))(
             v20,
             *((unsigned int *)v18 + 8),
             &v30) >= 0 )
      {
        v31[0] = 0LL;
        sub_18008C238((volatile signed __int32 **)v31);
        v21 = **v19;
        if ( v21 == sub_18008BD20 )
          v22 = sub_18008BD20(v19, (const IID *)dword_1805EF050, v31);
        else
          v22 = v21(v19, (const IID *)dword_1805EF050, v31);
        if ( v22 >= 0 )
        {
          v23 = a3;
          if ( !a3 )
            v23 = v30;
          sub_18013FB7C(a5, v23, v30, v31[0]);
        }
        sub_18008C238((volatile signed __int32 **)v31);
      }
      sub_180008184(&v30);
      sub_18012B434(&v29);
      if ( !*((_BYTE *)v18 + 25) )
      {
        v24 = (__int64 *)v18[2];
        if ( *((_BYTE *)v24 + 25) )
        {
          for ( j = (__int64 *)v18[1]; !*((_BYTE *)j + 25) && v18 == (__int64 *)j[2]; j = (__int64 *)j[1] )
            v18 = j;
          v18 = j;
        }
        else
        {
          do
          {
            v18 = v24;
            v24 = (__int64 *)*v24;
          }
          while ( !*((_BYTE *)v24 + 25) );
        }
      }
    }
    v10 = 0;
  }
  sub_18012B1FC(&v32, v32[1]);
  v32[1] = (__int64)v32;
  *v32 = (__int64)v32;
  v32[2] = (__int64)v32;
  v33 = 0LL;
  operator delete(v32);
  return v10;
}
