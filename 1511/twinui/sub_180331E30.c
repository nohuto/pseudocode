/*
 * XREFs of sub_180331E30 @ 0x180331E30
 * Callers:
 *     sub_18032E8E0 @ 0x18032E8E0 (sub_18032E8E0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18032D518 @ 0x18032D518 (sub_18032D518.c)
 *     sub_18033EF38 @ 0x18033EF38 (sub_18033EF38.c)
 */

__int64 __fastcall sub_180331E30(__int64 a1)
{
  int v1; // esi
  DirectUI::Element **v2; // r14
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  int Index; // eax
  __int128 v9; // [rsp+30h] [rbp-30h] BYREF
  __int128 v10; // [rsp+40h] [rbp-20h] BYREF

  v1 = 0;
  v2 = (DirectUI::Element **)(a1 + 568);
  if ( !*(_QWORD *)(a1 + 568) )
  {
    v10 = 0LL;
    if ( *(_DWORD *)(a1 + 596) )
    {
      v4 = *(_QWORD *)(a1 + 336);
      v9 = 0LL;
      v1 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int128 *))(*(_QWORD *)v4 + 592LL))(
             v4,
             *(_QWORD *)(a1 + 240),
             0LL,
             &v9);
      if ( v1 >= 0 )
      {
        LODWORD(v10) = (int)(float)(*(float *)&v9 + 0.5);
        DWORD1(v10) = (int)(float)(*((float *)&v9 + 1) + 0.5);
        DWORD2(v10) = (int)(float)(*((float *)&v9 + 2) + 0.5);
        HIDWORD(v10) = (int)(float)(*((float *)&v9 + 3) + 0.5);
      }
    }
    else
    {
      v1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int128 *))(**(_QWORD **)(a1 + 328) + 216LL))(
             *(_QWORD *)(a1 + 328),
             *(_QWORD *)(a1 + 240),
             0LL,
             0LL,
             &v10);
    }
    v5 = (unsigned int)-DWORD1(v10);
    HIDWORD(v10) -= DWORD1(v10);
    v6 = (unsigned int)-(int)v10;
    DWORD2(v10) -= v10;
    *(_QWORD *)&v10 = 0LL;
    if ( v1 >= 0 )
    {
      *v2 = 0LL;
      v1 = sub_18032D518(v6, v5, 0LL, v2);
      if ( v1 >= 0 )
      {
        Index = DirectUI::Element::GetIndex(*(DirectUI::Element **)(a1 + 368));
        v1 = DirectUI::Element::Insert((DirectUI::Element *)a1, *v2, Index + 1);
        if ( v1 < 0
          || (v1 = sub_18033EF38(*v2, &v10),
              *((_QWORD *)*v2 + 32) = *(_QWORD *)(a1 + 240),
              (*(void (__fastcall **)(__int64, _QWORD))(*((_QWORD *)*v2 + 24) + 24LL))(
                (__int64)*v2 + 192,
                *(_QWORD *)(a1 + 328)),
              *((_BYTE *)*v2 + 252) = *(_DWORD *)(a1 + 596) != 0,
              v1 < 0) )
        {
          DirectUI::Element::Destroy(*v2, 1);
          *v2 = 0LL;
        }
      }
    }
  }
  return (unsigned int)v1;
}
