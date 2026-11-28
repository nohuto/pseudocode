/*
 * XREFs of sub_180324900 @ 0x180324900
 * Callers:
 *     sub_180158B00 @ 0x180158B00 (sub_180158B00.c)
 *     sub_18030F6D0 @ 0x18030F6D0 (sub_18030F6D0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180309E58 @ 0x180309E58 (sub_180309E58.c)
 *     sub_18030A118 @ 0x18030A118 (sub_18030A118.c)
 *     sub_18030A2A8 @ 0x18030A2A8 (sub_18030A2A8.c)
 *     sub_1803248DC @ 0x1803248DC (sub_1803248DC.c)
 *     sub_180325344 @ 0x180325344 (sub_180325344.c)
 */

__int64 __fastcall sub_180324900(__int64 a1, DirectUI::Element **a2, __int64 a3, char a4)
{
  DirectUI::Element *v5; // rcx
  bool v7; // di
  unsigned __int16 v8; // bx
  unsigned __int16 v9; // bx
  unsigned int v10; // esi
  __int64 result; // rax
  __int64 v12; // r12
  __int64 v13; // rdx
  DirectUI::Element *v14; // rcx
  __int64 v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // rdi
  int v18; // xmm0_4
  __m128i v19; // xmm1
  int v20; // xmm0_4
  bool v21; // [rsp+30h] [rbp-30h]
  bool v22; // [rsp+32h] [rbp-2Eh]
  __int64 v24; // [rsp+38h] [rbp-28h] BYREF
  __int64 v25; // [rsp+40h] [rbp-20h] BYREF
  __int128 v26; // [rsp+48h] [rbp-18h] BYREF

  v5 = *a2;
  v24 = a3;
  v7 = sub_18030A118((__int64)v5) != 0;
  v8 = StrToID(L"TileContentElement");
  v22 = DirectUI::Element::GetID(*a2) == v8;
  v9 = StrToID(L"NewGroupIndicator");
  v21 = DirectUI::Element::GetID(*a2) == v9;
  if ( v7 )
    v10 = (*(__int64 (__fastcall **)(_QWORD, DirectUI::Element *))(**(_QWORD **)(a1 + 64) + 72LL))(
            *(_QWORD *)(a1 + 64),
            *a2);
  else
    v10 = -1;
  result = sub_180309E58((__int64)*a2);
  v12 = result;
  v26 = 0LL;
  if ( v7 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 56) + 32LL))(
               *(_QWORD *)(a1 + 56),
               v10,
               2LL);
    if ( (int)result >= 0 )
    {
      sub_180325344(a1, v13, a2);
      v14 = *a2;
      *((_BYTE *)a2 + 16) = 1;
      result = sub_18030A2A8((__int64)v14);
      v15 = result;
      if ( result )
      {
        LOBYTE(v16) = (unsigned int)sub_1803248DC(a1) != 0;
        return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 24LL))(v15, v16);
      }
      return result;
    }
  }
  if ( v22 )
  {
    result = sub_1803248DC(a1);
    if ( (_DWORD)result )
    {
      if ( *((_BYTE *)a2 + 32) && !a4 )
      {
        result = 1066435617LL;
        *((_DWORD *)a2 + 9) = 1066435617;
        *((_DWORD *)a2 + 10) = 1066435617;
LABEL_26:
        *((_DWORD *)a2 + 12) = 1056964608;
LABEL_27:
        *((_DWORD *)a2 + 11) = 1056964608;
        *((_BYTE *)a2 + 16) = 1;
        return result;
      }
    }
  }
  if ( !v12 || v12 == v24 )
  {
    if ( !v21 )
      return result;
    *((_DWORD *)a2 + 9) = 1065353216;
    result = sub_1803248DC(a1);
    if ( (_DWORD)result )
      v20 = 1064178811;
    else
      v20 = 1065353216;
    *((_DWORD *)a2 + 10) = v20;
    goto LABEL_26;
  }
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int128 *))(**(_QWORD **)(a1 + 56) + 216LL))(
             *(_QWORD *)(a1 + 56),
             *(_QWORD *)(v12 + 240),
             0LL,
             0LL,
             &v26);
  if ( (int)result >= 0 )
  {
    v17 = *(_QWORD *)(a1 + 56);
    v25 = 0LL;
    v24 = 0LL;
    result = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v17 + 120LL))(v17, &v24, &v25);
    if ( (int)result >= 0 )
    {
      if ( *((_BYTE *)a2 + 32) )
        v18 = 1064011039;
      else
        v18 = 1065353216;
      result = (unsigned int)(HIDWORD(v26) - DWORD1(v26));
      v19 = _mm_cvtsi32_si128(HIDWORD(v25));
      *((_DWORD *)a2 + 10) = v18;
      *((_DWORD *)a2 + 9) = v18;
      *((float *)a2 + 12) = (float)(_mm_cvtepi32_ps(v19).m128_f32[0] / (float)(int)result) * 0.5;
      goto LABEL_27;
    }
  }
  return result;
}
