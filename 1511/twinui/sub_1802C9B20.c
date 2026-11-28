/*
 * XREFs of sub_1802C9B20 @ 0x1802C9B20
 * Callers:
 *     sub_1803992A0 @ 0x1803992A0 (sub_1803992A0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802C9814 @ 0x1802C9814 (sub_1802C9814.c)
 *     sub_180548668 @ 0x180548668 (sub_180548668.c)
 */

__int64 __fastcall sub_1802C9B20(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, _BYTE *a6)
{
  struct DirectUI::Element *TopLevel; // rax
  __int64 v9; // rax
  unsigned int v10; // ebp
  __int64 result; // rax
  unsigned int v12; // esi
  __int64 v13; // [rsp+20h] [rbp-38h] BYREF
  __int128 v14; // [rsp+28h] [rbp-30h] BYREF

  v14 = 0LL;
  *a6 = 1;
  TopLevel = DirectUI::Element::GetTopLevel(*(DirectUI::Element **)(a1 + 24));
  sub_180548668(TopLevel, &v14);
  HIDWORD(v9) = HIDWORD(a5);
  v10 = 0;
  LODWORD(v9) = a5 - v14;
  v13 = v9;
  result = DWORD1(v14);
  HIDWORD(v13) -= DWORD1(v14);
  if ( a2 <= 11 )
  {
    if ( a2 == 11 )
    {
LABEL_8:
      *(_BYTE *)(a1 + 32) = 1;
      goto LABEL_9;
    }
    if ( a2 )
    {
      if ( a2 != 7 )
      {
        if ( a2 != 8 )
        {
          if ( a2 != 9 )
          {
LABEL_7:
            *a6 = 0;
            return result;
          }
          goto LABEL_19;
        }
        goto LABEL_17;
      }
      goto LABEL_8;
    }
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 - 16) + 192LL))(a1 - 16, v13);
  }
  if ( a2 > 13 )
  {
    if ( a2 == 14 )
    {
LABEL_19:
      if ( *(_BYTE *)(a1 + 33) )
        result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)(a1 - 16) + 184LL))(
                   a1 - 16,
                   a1 + 44,
                   0LL);
      goto LABEL_18;
    }
    if ( a2 == 15 )
    {
LABEL_17:
      result = sub_1802C9814((_BYTE *)(a1 - 16));
LABEL_18:
      *(_BYTE *)(a1 + 32) = 0;
      return result;
    }
    result = (unsigned int)(a2 - 16);
    if ( (unsigned int)result > 1 )
      goto LABEL_7;
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 - 16) + 192LL))(a1 - 16, v13);
  }
LABEL_9:
  if ( !byte_180761B37 )
  {
    if ( a2 == 13 )
    {
      v12 = 0;
    }
    else
    {
      v12 = 3;
      if ( a2 != 12 )
        v10 = 3;
    }
    return (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD, _QWORD))(*(_QWORD *)(a1 - 16) + 160LL))(
             a1 - 16,
             &v13,
             v10,
             v12);
  }
  return result;
}
