/*
 * XREFs of sub_18031FE78 @ 0x18031FE78
 * Callers:
 *     sub_180315090 @ 0x180315090 (sub_180315090.c)
 *     sub_18031F40C @ 0x18031F40C (sub_18031F40C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_180308AEC @ 0x180308AEC (sub_180308AEC.c)
 *     sub_18030A118 @ 0x18030A118 (sub_18030A118.c)
 *     sub_1803197E8 @ 0x1803197E8 (sub_1803197E8.c)
 *     sub_180324724 @ 0x180324724 (sub_180324724.c)
 *     sub_18057D958 @ 0x18057D958 (sub_18057D958.c)
 */

__int64 __fastcall sub_18031FE78(
        __int64 a1,
        DirectUI::Element *a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        int a6,
        _QWORD *a7)
{
  __int64 *v9; // rdi
  __int64 v11; // rax
  int v12; // eax
  int v13; // r15d
  bool v14; // zf
  int v15; // eax
  int v16; // ebx
  struct HGADGET__ *DisplayNode; // rax
  __int64 v18; // rdi
  __int64 v19; // rbx
  __int64 v20; // rax
  int v21; // eax
  int v22; // ebx
  unsigned int v23; // ecx
  __int64 v24; // rdi
  int v25; // r14d
  __int64 v26; // rsi
  bool v28; // [rsp+30h] [rbp-D0h]
  _BYTE v29[8]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v30; // [rsp+48h] [rbp-B8h] BYREF
  int v31; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v33[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v34; // [rsp+68h] [rbp-98h] BYREF
  __int128 v35; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v36; // [rsp+88h] [rbp-78h]
  __int128 v37; // [rsp+90h] [rbp-70h] BYREF
  __int128 v38; // [rsp+A0h] [rbp-60h]
  int v39; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v40; // [rsp+B4h] [rbp-4Ch]
  int v41; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v42; // [rsp+C0h] [rbp-40h]
  __int64 v43; // [rsp+C8h] [rbp-38h]
  int v44; // [rsp+D0h] [rbp-30h]
  int v45; // [rsp+D4h] [rbp-2Ch]
  int v46; // [rsp+D8h] [rbp-28h]
  int v47; // [rsp+DCh] [rbp-24h]
  int v48; // [rsp+E0h] [rbp-20h]
  int v49; // [rsp+E4h] [rbp-1Ch]
  __int64 v50; // [rsp+E8h] [rbp-18h]
  __int128 v51; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v52; // [rsp+100h] [rbp+0h] BYREF
  __int128 v53; // [rsp+110h] [rbp+10h] BYREF
  __int128 v54; // [rsp+120h] [rbp+20h] BYREF

  v34 = 0uLL;
  v9 = *(__int64 **)(a1 + 248);
  v35 = 0uLL;
  v41 = 0;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0;
  v48 = 0;
  v50 = 0LL;
  v51 = 0LL;
  v45 = 1;
  v46 = -1;
  v47 = -1;
  v49 = 1;
  v11 = *v9;
  v36 = a4;
  LODWORD(v32) = a4;
  v12 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, int *, __int128 *, _QWORD))(v11 + 32))(
          v9,
          a4,
          1LL,
          &v41,
          &v51,
          0LL);
  v31 = 0;
  v13 = v12;
  v33[0] = 0;
  v33[1] = 0;
  v39 = 0;
  v40 = 0;
  if ( v12 >= 0 )
  {
    v13 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, int *))(**(_QWORD **)(a1 + 248) + 120LL))(
            *(_QWORD *)(a1 + 248),
            v33,
            &v39);
    if ( v13 >= 0 )
    {
      DWORD1(v34) = *(_DWORD *)(a1 + 632) == 3 ? (int)v51 % v33[0] : v51;
      v14 = *(_BYTE *)(a1 + 1362) == 0;
      LODWORD(v34) = DWORD1(v51);
      *(_QWORD *)&v35 = *a7;
      *((_QWORD *)&v34 + 1) = a3;
      if ( !v14 )
        v13 = sub_180324724(a1 + 1184, v36, (char *)&v35 + 8);
    }
  }
  v37 = 0uLL;
  v38 = 0uLL;
  if ( v13 >= 0 )
  {
    v30 = 0LL;
    v15 = sub_1802EE768(a1 + 592, (__int64)&v32, &v30);
    v13 = v15;
    if ( v15 < 0 )
    {
      if ( v15 != -2147319765 )
        goto LABEL_32;
      v13 = 0;
    }
    else
    {
      v16 = HIDWORD(v30);
      LODWORD(v32) = 0;
      v31 = (int)abs32(v51 - HIDWORD(v30)) / v33[0] - 1;
      v31 = sub_180308AEC((unsigned int *)&v31, (unsigned int *)&v32, (unsigned int *)&v31);
      if ( DirectUI::Element::GetParent(a2) )
      {
        if ( *(_DWORD *)(a1 + 632) == 3 )
          DWORD1(v37) = v16 % v33[0];
        else
          DWORD1(v37) = v16;
        LODWORD(v37) = v30;
        *((_QWORD *)&v37 + 1) = DirectUI::Element::GetParent(a2);
        if ( *((_QWORD *)&v37 + 1) != *((_QWORD *)&v34 + 1) && (DirectUI::Element::GetAnimation(a2) & 0x1000) != 0 )
          DUIStopPVLAnimation(a2, 1LL);
        v52 = 0LL;
        DisplayNode = DirectUI::Element::GetDisplayNode(a2);
        if ( (unsigned int)GetGadgetRect(DisplayNode, &v52, 8LL) )
        {
          if ( *((_QWORD *)&v37 + 1) == *((_QWORD *)&v34 + 1) )
          {
            v23 = v52;
          }
          else
          {
            v18 = sub_18057D958(*((_QWORD *)&v37 + 1), qword_180761C70);
            v19 = sub_18057D958(*((_QWORD *)&v34 + 1), qword_180761C70);
            v30 = v19;
            v20 = sub_18057D958(*((_QWORD *)&v34 + 1), qword_180761C68);
            v32 = v20;
            v54 = 0LL;
            v53 = 0LL;
            if ( v18
              && v19
              && v20
              && (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int128 *))(**(_QWORD **)(a1 + 248) + 112LL))(
                   *(_QWORD *)(a1 + 248),
                   *(_QWORD *)(v20 + 240),
                   *(unsigned int *)(v18 + 256),
                   0LL,
                   &v54) >= 0
              && (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int128 *))(**(_QWORD **)(a1 + 248) + 112LL))(
                   *(_QWORD *)(a1 + 248),
                   *(_QWORD *)(v32 + 240),
                   *(unsigned int *)(v30 + 256),
                   0LL,
                   &v53) >= 0 )
            {
              v21 = v53 - v54;
            }
            else
            {
              v22 = DirectUI::Element::GetX(*((DirectUI::Element **)&v37 + 1));
              v21 = DirectUI::Element::GetX(*((DirectUI::Element **)&v34 + 1)) - v22;
            }
            v23 = v52 - v21;
          }
          v30 = __PAIR64__(DWORD1(v52), v23);
          *(_QWORD *)&v38 = __PAIR64__(DWORD1(v52), v23);
        }
        goto LABEL_32;
      }
    }
    v38 = v35;
    v37 = v34;
LABEL_32:
    if ( v13 >= 0 )
    {
      if ( v44 == 3 && (int)v34 / 2 == (int)v37 / 2 )
      {
        v37 = v34;
        v38 = v35;
      }
      v24 = *(_QWORD *)(a1 + 200);
      v25 = -1;
      if ( *(_QWORD *)(a1 + 184) == v24 )
      {
        (*(void (__fastcall **)(_QWORD, unsigned __int64 *, __int64 *, _BYTE *))(*(_QWORD *)v24 + 96LL))(
          *(_QWORD *)(a1 + 200),
          &v30,
          &v32,
          v29);
        if ( (_DWORD)v32 )
        {
          if ( (_DWORD)v32 == 3 || !v29[0] )
            v25 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 248) + 472LL))(
                    *(_QWORD *)(a1 + 248),
                    (unsigned int)v30,
                    v36);
        }
      }
      v26 = sub_18030A118((__int64)a2);
      if ( v26 )
      {
        v28 = (unsigned __int8)sub_1803197E8(a1) == 0;
        return (unsigned int)(*(__int64 (__fastcall **)(__int64, __int128 *, __int128 *, _QWORD, int, int, bool))(*(_QWORD *)v26 + 112LL))(
                               v26,
                               &v37,
                               &v34,
                               v40,
                               v31,
                               v25,
                               v28);
      }
    }
  }
  return (unsigned int)v13;
}
