/*
 * XREFs of sub_18030BAC0 @ 0x18030BAC0
 * Callers:
 *     sub_18030AA38 @ 0x18030AA38 (sub_18030AA38.c)
 * Callees:
 *     sub_1800566C0 @ 0x1800566C0 (sub_1800566C0.c)
 *     sub_1800DA714 @ 0x1800DA714 (sub_1800DA714.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D5774 @ 0x1802D5774 (sub_1802D5774.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_18030D884 @ 0x18030D884 (sub_18030D884.c)
 *     sub_180320A90 @ 0x180320A90 (sub_180320A90.c)
 */

char __fastcall sub_18030BAC0(__int64 *a1, __int64 a2, DirectUI::Element *a3)
{
  __int64 v6; // rax
  _DWORD *v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rbx
  unsigned int v10; // eax
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 *v13; // r15
  __int64 v14; // rbx
  int Index; // r14d
  struct DirectUI::Element *Parent; // rax
  void *v17; // rbx
  unsigned int v18; // esi
  __int64 *v19; // r14
  __int64 v20; // rbx
  __int64 Width; // rdi
  __int64 *v22; // rsi
  __int64 v23; // rbx
  __int64 v24; // rax
  int v25; // eax
  void *v27; // [rsp+50h] [rbp-19h] BYREF
  __int64 v28; // [rsp+58h] [rbp-11h]
  __int128 v29; // [rsp+60h] [rbp-9h] BYREF
  _QWORD v30[2]; // [rsp+70h] [rbp+7h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_180320A90(a1, &unk_18065AE00, a2);
  v6 = *a1;
  v30[0] = 0LL;
  v30[1] = 0LL;
  v29 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD *, __int128 *))(**(_QWORD **)(v6 + 248) + 216LL))(
         *(_QWORD *)(v6 + 248),
         a2,
         0LL,
         v30,
         &v29) >= 0 )
  {
    v8 = *a1;
    if ( a3 == *(DirectUI::Element **)(*a1 + 560) )
    {
      v27 = 0LL;
      if ( (*(int (__fastcall **)(__int64, void **))(*(_QWORD *)(v8 + 32) + 24LL))(v8 + 32, &v27) >= 0 )
      {
        v9 = (__int64)v27;
        v10 = sub_18030D884(v27, *(_QWORD *)(*a1 + 560));
        if ( (*(_DWORD *)v9 & 0xFFFFFFF) - v10 != 1 )
        {
          if ( (*(_DWORD *)v9 & 0x10000000) != 0 )
            v11 = *(_QWORD *)(v9 + 8);
          else
            v11 = v9 + 8;
          memmove(
            (void *)(v11 + 8LL * v10),
            (const void *)(v11 + 8LL * (v10 + 1)),
            8LL * ((*(_DWORD *)v9 & 0xFFFFFFF) - v10 - 1));
        }
        *(_DWORD *)v9 ^= (*(_DWORD *)v9 ^ (*(_DWORD *)v9 - 1)) & 0xFFFFFFF;
        v12 = *a1;
        v28 = v29;
        v13 = *(__int64 **)(v12 + 232);
        v14 = *v13;
        Index = DirectUI::Element::GetIndex(*(DirectUI::Element **)(v12 + 560));
        Parent = DirectUI::Element::GetParent(*(DirectUI::Element **)(*a1 + 560));
        *(_DWORD *)a1[1] = (*(__int64 (__fastcall **)(__int64 *, _QWORD, void *, _QWORD, struct DirectUI::Element *, int, int, __int64, _QWORD *))(v14 + 40))(
                             v13,
                             *(_QWORD *)(*a1 + 560),
                             v27,
                             0LL,
                             Parent,
                             Index,
                             -2,
                             v28,
                             v30);
        v17 = v27;
        sub_1802D5774((__int64)v27);
        sub_1800566C0(v17);
      }
      *(_QWORD *)(*a1 + 560) = 0LL;
    }
    else if ( a3 != (DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v8 + 192) + 32LL))(*(_QWORD *)(v8 + 192)) )
    {
      if ( sub_1800DA714(&v29) )
        HIDWORD(v29) = DWORD1(v29) + 1;
      v18 = DWORD2(v29) - v29;
      v19 = *(__int64 **)(*a1 + 232);
      v20 = *v19;
      Width = (unsigned int)DirectUI::Element::GetWidth(a3);
      (*(void (__fastcall **)(__int64 *, DirectUI::Element *, __int64, _QWORD))(v20 + 88))(v19, a3, Width, v18);
      v22 = *(__int64 **)(*a1 + 232);
      v23 = *v22;
      v24 = sub_18030546C(*a1);
      v25 = (*(__int64 (__fastcall **)(__int64 *, DirectUI::Element *, __int64, _QWORD *, __int128 *))(v23 + 48))(
              v22,
              a3,
              v24,
              v30,
              &v29);
      v7 = (_DWORD *)a1[1];
      *v7 = v25;
    }
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_180320A90(v7, &unk_180659990, a2);
  return 1;
}
