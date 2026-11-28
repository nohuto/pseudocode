/*
 * XREFs of sub_180347AD0 @ 0x180347AD0
 * Callers:
 *     sub_180345E80 @ 0x180345E80 (sub_180345E80.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18033F004 @ 0x18033F004 (sub_18033F004.c)
 *     sub_180340C08 @ 0x180340C08 (sub_180340C08.c)
 *     sub_18034A1A8 @ 0x18034A1A8 (sub_18034A1A8.c)
 */

bool __fastcall sub_180347AD0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // rdi
  char v4; // r14
  __int64 v8; // rax
  __int64 v9; // rax
  DirectUI::Element *Parent; // rax
  __int64 v11; // r8
  int v12; // eax
  __int64 (__fastcall *v13)(_QWORD, __int64 *); // rbx
  int v14; // esi
  __int64 v15; // rax
  int v16; // esi
  __int64 v17; // rax
  __int64 v18; // rax
  int v19; // esi
  __int64 v20; // rax
  unsigned int v22; // [rsp+30h] [rbp-59h] BYREF
  __int64 v23; // [rsp+38h] [rbp-51h] BYREF
  DirectUI::Element *v24; // [rsp+40h] [rbp-49h] BYREF
  unsigned int v25; // [rsp+48h] [rbp-41h] BYREF
  __int64 v26; // [rsp+50h] [rbp-39h]
  __int64 v27; // [rsp+58h] [rbp-31h]
  int v28; // [rsp+60h] [rbp-29h]
  int v29; // [rsp+64h] [rbp-25h]
  int v30; // [rsp+68h] [rbp-21h]
  int v31; // [rsp+6Ch] [rbp-1Dh]
  int v32; // [rsp+70h] [rbp-19h]
  int v33; // [rsp+74h] [rbp-15h]
  __int64 v34; // [rsp+78h] [rbp-11h]
  __int128 v35; // [rsp+80h] [rbp-9h] BYREF
  __int128 v36; // [rsp+90h] [rbp+7h] BYREF

  v3 = *(__int64 **)(a1 + 224);
  v4 = 0;
  v25 = 0;
  v30 = -1;
  v31 = -1;
  v26 = 0LL;
  v35 = 0LL;
  v29 = 1;
  v36 = 0LL;
  v33 = 1;
  v27 = 0LL;
  v28 = 0;
  v32 = 0;
  v34 = 0LL;
  v8 = *v3;
  v23 = a2;
  v24 = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD, __int128 *))(v8 + 216))(v3, a2, 0LL, 0LL, &v35) >= 0 )
  {
    v9 = sub_180340C08(a1);
    if ( (int)sub_18034A1A8(v9, &v23, &v24) >= 0 )
    {
      Parent = DirectUI::Element::GetParent(v24);
      if ( (int)sub_18033F004(Parent, &v35) >= 0
        && (*(int (__fastcall **)(_QWORD, __int64, __int64, unsigned int *))(**(_QWORD **)(a1 + 224) + 56LL))(
             *(_QWORD *)(a1 + 224),
             a2,
             1LL,
             &v22) >= 0
        && (*(int (__fastcall **)(_QWORD, _QWORD, __int64, unsigned int *, _QWORD, __int128 *))(**(_QWORD **)(a1 + 224)
                                                                                              + 32LL))(
             *(_QWORD *)(a1 + 224),
             v22,
             1LL,
             &v25,
             0LL,
             &v36) >= 0 )
      {
        LOBYTE(v11) = (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 224) + 320LL))(*(_QWORD *)(a1 + 224)) == 0;
        if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, unsigned int *))(**(_QWORD **)(a1 + 24) + 280LL))(
               *(_QWORD *)(a1 + 24),
               v26,
               v11,
               &v22) >= 0
          && (*(int (__fastcall **)(_QWORD, _QWORD, __int64, unsigned int *, _QWORD, __int128 *))(**(_QWORD **)(a1 + 224)
                                                                                                + 32LL))(
               *(_QWORD *)(a1 + 224),
               v22,
               1LL,
               &v25,
               0LL,
               &v36) >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, _QWORD, __int128 *))(**(_QWORD **)(a1 + 224) + 32LL))(
            *(_QWORD *)(a1 + 224),
            v25,
            1LL,
            0LL,
            0LL,
            &v36);
        }
        v12 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 224) + 320LL))(*(_QWORD *)(a1 + 224));
        v13 = *(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 224) + 224LL);
        if ( v12 )
        {
          v18 = v13(*(_QWORD *)(a1 + 224), &v23);
          v19 = ((int)v36 + *(_DWORD *)(v18 + 4)) / 2;
          v20 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 224) + 224LL))(
                  *(_QWORD *)(a1 + 224),
                  &v23);
          return v19 + (int)v35 - *(_DWORD *)(v20 + 4) >= *(_DWORD *)(a3 + 32);
        }
        else
        {
          v14 = DWORD2(v35) - v35;
          v15 = v13(*(_QWORD *)(a1 + 224), &v23);
          v16 = (v14 + *(_DWORD *)(v15 + 4) - DWORD2(v36)) / 2;
          v17 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 224) + 224LL))(
                  *(_QWORD *)(a1 + 224),
                  &v23);
          if ( DWORD2(v35) + *(_DWORD *)(v17 + 4) - v16 <= *(_DWORD *)(a3 + 32) )
            return 1;
        }
      }
    }
  }
  return v4;
}
