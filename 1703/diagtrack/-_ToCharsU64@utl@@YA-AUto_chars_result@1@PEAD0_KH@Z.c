/*
 * XREFs of ?_ToCharsU64@utl@@YA?AUto_chars_result@1@PEAD0_KH@Z @ 0x180067990
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVCAsimovSharedPartAState@23@AEAVCRingBufferEventStore@23@@Z @ 0x18004B5B0 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@1I@Z @ 0x18004EE00 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 *     JsonRenderXInt_21_unsigned___int64_ @ 0x18006EA90 (JsonRenderXInt_21_unsigned___int64_.c)
 * Callees:
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

_OWORD *__fastcall utl::_ToCharsU64(_OWORD *a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  char *v4; // r11
  _BYTE *v6; // r10
  char *v8; // rcx
  char *v9; // r8
  char *v10; // r11
  __int64 v11; // rdx
  _OWORD *result; // rax
  __int64 v13; // rbp
  unsigned __int64 v14; // r8
  unsigned int v15; // esi
  __int128 v16; // [rsp+0h] [rbp-78h]
  _QWORD v17[2]; // [rsp+50h] [rbp-28h] BYREF

  v4 = (char *)v17;
  v6 = (_BYTE *)a2;
  if ( a4 >= 0x3B9ACA00 )
  {
    do
    {
      v13 = 9LL;
      v14 = (unsigned __int64)((a4 * (unsigned __int128)0x112E0BE826D694B3uLL) >> 64) >> 26;
      v15 = a4 - 1000000000 * v14;
      a4 = v14;
      do
      {
        *--v4 = v15 % 0xA + 48;
        v15 /= 0xAu;
        --v13;
      }
      while ( v13 );
    }
    while ( v14 >= 0x3B9ACA00 );
  }
  do
  {
    *--v4 = (unsigned int)a4 % 0xA + 48;
    LODWORD(a4) = (unsigned int)a4 / 0xA;
  }
  while ( (_DWORD)a4 );
  v8 = (char *)((char *)v17 - v4);
  v9 = (char *)(a2 + (char *)v17 - v4);
  if ( (unsigned __int64)v9 <= a2 || (unsigned __int64)v9 > a3 )
  {
    *(_QWORD *)&v16 = a3;
    BYTE8(v16) = 1;
  }
  else
  {
    v10 = &v4[-a2];
    v11 = -(__int64)a2;
    do
    {
      *v6 = v6[(_QWORD)v10];
      ++v6;
    }
    while ( &v6[v11] != v8 );
    *(_QWORD *)&v16 = v9;
    BYTE8(v16) = 0;
  }
  result = a1;
  *a1 = v16;
  return result;
}
