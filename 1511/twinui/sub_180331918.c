/*
 * XREFs of sub_180331918 @ 0x180331918
 * Callers:
 *     sub_180332B3C @ 0x180332B3C (sub_180332B3C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803321DC @ 0x1803321DC (sub_1803321DC.c)
 */

__int64 __fastcall sub_180331918(__int64 a1, _DWORD *a2, int *a3, __int64 a4)
{
  __int64 v7; // rdi
  int v8; // r14d
  int v9; // esi
  float v10; // xmm6_4
  float Height; // xmm7_4
  float v12; // xmm3_4
  float v13; // xmm3_4
  int v14; // eax
  __int64 v15; // rdi
  int v16; // eax
  _BYTE v18[8]; // [rsp+30h] [rbp-78h] BYREF
  __int128 v19; // [rsp+38h] [rbp-70h] BYREF

  *a2 = 0;
  *a3 = 0;
  if ( *(_BYTE *)(a1 + 585) )
  {
    v7 = *(_QWORD *)(a1 + 336);
    v19 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int128 *))(*(_QWORD *)v7 + 568LL))(
           v7,
           *(_QWORD *)(a1 + 240),
           0LL,
           &v19);
    if ( v8 >= 0 )
    {
      v9 = sub_1803321DC(a1);
      v10 = (float)(v9
                  + *(_DWORD *)((*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 328) + 168LL))(
                                  *(_QWORD *)(a1 + 328),
                                  v18)
                              + 4))
          * 0.93000001;
      Height = (float)(int)DirectUI::Element::GetHeight(*(DirectUI::Element **)(a1 + 416));
      v12 = (float)(*(int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 328) + 336LL))(*(_QWORD *)(a1 + 328));
      v13 = v12 + (float)((float)(*((float *)&v19 + 1) - (float)(int)(float)(v10 + 0.5)) - Height);
      *a2 = (int)(float)(v13 + 0.5);
      v14 = (int)(float)((float)(Height + v13) + 0.5);
LABEL_6:
      *a3 = v14;
    }
  }
  else
  {
    v15 = *(_QWORD *)(a1 + 328);
    v19 = 0LL;
    LOBYTE(a4) = 1;
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, __int128 *))(*(_QWORD *)v15 + 112LL))(
           v15,
           *(_QWORD *)(a1 + 240),
           0LL,
           a4,
           &v19);
    if ( v8 >= 0 )
    {
      v16 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 328) + 336LL))(*(_QWORD *)(a1 + 328));
      *a2 = DWORD1(v19) - v16;
      v14 = *a2 + DirectUI::Element::GetHeight(*(DirectUI::Element **)(a1 + 416));
      goto LABEL_6;
    }
  }
  return (unsigned int)v8;
}
