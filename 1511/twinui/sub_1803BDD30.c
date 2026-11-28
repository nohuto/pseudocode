/*
 * XREFs of sub_1803BDD30 @ 0x1803BDD30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803BA51C @ 0x1803BA51C (sub_1803BA51C.c)
 *     sub_1803BA6C8 @ 0x1803BA6C8 (sub_1803BA6C8.c)
 *     sub_1803BAC5C @ 0x1803BAC5C (sub_1803BAC5C.c)
 *     sub_1803BAFE4 @ 0x1803BAFE4 (sub_1803BAFE4.c)
 *     sub_1803BDC00 @ 0x1803BDC00 (sub_1803BDC00.c)
 *     sub_1803BE110 @ 0x1803BE110 (sub_1803BE110.c)
 *     sub_1803BE6B4 @ 0x1803BE6B4 (sub_1803BE6B4.c)
 *     sub_1803BECB0 @ 0x1803BECB0 (sub_1803BECB0.c)
 *     sub_1803BECE8 @ 0x1803BECE8 (sub_1803BECE8.c)
 *     sub_1803BF1F4 @ 0x1803BF1F4 (sub_1803BF1F4.c)
 *     sub_1803BF378 @ 0x1803BF378 (sub_1803BF378.c)
 *     sub_1803BF560 @ 0x1803BF560 (sub_1803BF560.c)
 *     sub_18054DDC4 @ 0x18054DDC4 (sub_18054DDC4.c)
 *     sub_1805CC804 @ 0x1805CC804 (sub_1805CC804.c)
 */

__int64 __fastcall sub_1803BDD30(__int64 a1, __int64 a2)
{
  _RTL_CRITICAL_SECTION *v2; // r13
  __int64 v5; // rcx
  __int64 v6; // r15
  const unsigned __int16 **v7; // rsi
  int v8; // ebx
  DirectUI::Element *v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rsi
  __int64 v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rax
  int v17; // [rsp+30h] [rbp-40h] BYREF
  __int64 v18; // [rsp+38h] [rbp-38h] BYREF
  __int64 v19; // [rsp+40h] [rbp-30h] BYREF
  __int64 v20; // [rsp+48h] [rbp-28h] BYREF
  __int64 v21[4]; // [rsp+50h] [rbp-20h] BYREF
  int v22; // [rsp+A0h] [rbp+30h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)(a1 + 408);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 408));
  if ( *(_DWORD *)(a1 + 548) == (unsigned int)sub_18004C034(v5, 0) )
  {
    v6 = a1 - 384;
    if ( (unsigned __int8)sub_1803BF560(a1 - 384, a2) )
    {
LABEL_21:
      v8 = sub_1803BF378(v6);
      if ( v8 >= 0 && *(_QWORD *)(a1 + 160) && !*(_DWORD *)(a1 + 480) )
      {
        if ( v6 )
          v12 = a1 + 32;
        else
          v12 = 0LL;
        v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 360) + 96LL))(
               *(_QWORD *)(a1 + 360),
               v12,
               a1 + 480);
      }
      goto LABEL_28;
    }
  }
  v6 = a1 - 384;
  sub_1803BECE8(a1 - 384);
  v7 = (const unsigned __int16 **)(a1 + 40);
  CoTaskMemFree(*(LPVOID *)(a1 + 40));
  v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 40LL))(a2, a1 + 40);
  if ( v8 >= 0 )
  {
    v8 = DirectUI::Element::SetAccName((DirectUI::Element *)(a1 - 384), *v7);
    if ( v8 >= 0 )
    {
      CoTaskMemFree(*(LPVOID *)(a1 + 48));
      v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 24LL))(a2, a1 + 48);
      if ( v8 >= 0 )
      {
        v8 = DirectUI::Element::SetID((DirectUI::Element *)(a1 - 384), *(const unsigned __int16 **)(a1 + 48));
        if ( v8 >= 0 )
        {
          v9 = *(DirectUI::Element **)(a1 + 208);
          if ( v9 )
          {
            v8 = DirectUI::Element::SetContentString(v9, *v7);
            if ( v8 < 0 )
              goto LABEL_12;
            DirectUI::Element::SetAccValue(*(DirectUI::Element **)(a1 + 208), *v7);
          }
          sub_180008184((__int64 *)(a1 + 352));
          v8 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64))(*(_QWORD *)a2 + 32LL))(
                 a2,
                 &stru_180612478,
                 a1 + 352);
          if ( v8 >= 0 )
          {
            *(_DWORD *)(a1 + 552) = sub_18054DDC4(*(_QWORD *)(a1 + 352));
            v8 = sub_1803BE110(a1 - 384);
          }
        }
      }
    }
  }
LABEL_12:
  if ( *(_DWORD *)(a1 + 496) == 8 )
  {
    if ( v8 < 0 )
      goto LABEL_28;
    v8 = DirectUI::Element::SetAccDesc((DirectUI::Element *)(a1 - 384), *v7);
  }
  if ( v8 >= 0 )
  {
    v18 = 0LL;
    sub_180008184(&v18);
    v8 = (**(__int64 (__fastcall ***)(__int64, _DWORD *, __int64 *))a2)(a2, dword_180621E48, &v18);
    if ( v8 >= 0 )
    {
      v10 = v18;
      sub_180008184((__int64 *)(a1 + 360));
      v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 56LL))(v10, a1 + 360);
      if ( v8 >= 0 )
      {
        if ( *(_QWORD *)(a1 + 64) )
        {
          v11 = v18;
          sub_180008184((__int64 *)(a1 + 368));
          v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 64LL))(v11, a1 + 368);
        }
      }
    }
    sub_180008184(&v18);
    if ( v8 >= 0 )
      goto LABEL_21;
  }
LABEL_28:
  LeaveCriticalSection(v2);
  if ( v8 >= 0 )
  {
    sub_1803BDC00(v6);
    v8 = sub_1803BF1F4(v6);
    if ( v8 >= 0 && !*(_BYTE *)(a1 + 473) && *(_QWORD *)(a1 + 352) && *(_QWORD *)(a1 + 296) && *(_QWORD *)(a1 + 224) )
    {
      sub_1803BE6B4(v6, *(_QWORD *)(a1 + 40), &rpkey, *(_QWORD *)(a1 + 208));
      v13 = *(_QWORD *)(a1 + 352);
      *(_BYTE *)(a1 + 473) = 1;
      sub_1803BA6C8(&v19, v13);
      if ( v19 )
      {
        v17 = *(_DWORD *)(a1 + 496);
        v22 = *(_DWORD *)(a1 + 552);
        v14 = *(_QWORD *)(a1 - 16);
        v20 = v14;
        if ( v14 )
          _InterlockedIncrement((volatile signed __int32 *)(v14 + 32));
        v15 = sub_1803BAC5C((__int64)v21, &v19, &v20, &v17, &v22);
        v8 = sub_1803BA51C(*(_QWORD *)(a1 + 296), v15);
        sub_1803BAFE4(v21);
        sub_1805CC804(&v20);
      }
      else
      {
        v8 = -2147024882;
      }
      sub_180008184(&v19);
    }
    if ( *(_DWORD *)(a1 + 448) == 1 )
      sub_1803BECB0(v6);
  }
  return (unsigned int)v8;
}
