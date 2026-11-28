/*
 * XREFs of ?_Append@CAutoComplete@@IEAAXAEBVCACString@@H@Z @ 0x180334B58
 * Callers:
 *     ?_AppendNext@CAutoComplete@@IEAAHH@Z @ 0x180334C90 (-_AppendNext@CAutoComplete@@IEAAHH@Z.c)
 *     ?_AppendPrevious@CAutoComplete@@IEAAHH@Z @ 0x180334DB4 (-_AppendPrevious@CAutoComplete@@IEAAHH@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x18009D6AC (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800E8F44 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180112980 (_alloca_probe.c)
 *     ?_IsWhack@CAutoComplete@@KAHG@Z @ 0x180335204 (-_IsWhack@CAutoComplete@@KAHG@Z.c)
 *     ?_UpdateText@CAutoComplete@@IEAAXHHPEBG0@Z @ 0x18033574C (-_UpdateText@CAutoComplete@@IEAAXHHPEBG0@Z.c)
 */

void __fastcall CAutoComplete::_Append(CAutoComplete *this, const struct CACString *a2, int a3)
{
  const unsigned __int16 *v4; // rcx
  unsigned __int64 v6; // rdx
  __int64 v7; // r11
  int v8; // esi
  __int64 v9; // rax
  unsigned __int64 v10; // rcx
  char *v11; // r11
  unsigned __int16 v12; // cx
  unsigned __int16 *v13; // rbx
  unsigned __int64 v14; // rbx
  int v15; // eax
  unsigned __int64 v16[2]; // [rsp+30h] [rbp-1088h] BYREF
  unsigned __int16 v17[2088]; // [rsp+40h] [rbp-1078h] BYREF

  v4 = (const unsigned __int16 *)*((_QWORD *)this + 143);
  if ( v4 )
  {
    v6 = *((unsigned int *)this + 288);
    v16[0] = 0LL;
    if ( (int)StringCchLengthW(v4, v6, v16) >= 0 )
    {
      v8 = v16[0];
      v9 = *(_QWORD *)(v7 + 16);
      v10 = v16[0] + *(int *)(v7 + 8);
      v16[0] = 0LL;
      v11 = (char *)(v9 + 2 * v10);
      if ( a3 )
      {
        v12 = *(_WORD *)v11;
        v13 = (unsigned __int16 *)v11;
        while ( v12 && !(unsigned int)CAutoComplete::_IsWhack(v12) )
          v12 = *++v13;
        while ( *v13 && (unsigned int)CAutoComplete::_IsWhack(*v13) )
          ++v13;
        v14 = ((char *)v13 - v11) >> 1;
      }
      else
      {
        v15 = StringCchLengthW((const unsigned __int16 *)(v9 + 2 * v10), 0x824uLL, v16);
        v14 = v16[0];
        if ( v15 < 0 )
          v14 = 0LL;
      }
      if ( (int)StringCchCopyNW((char *)v17, 2084LL, v11, v14) >= 0 )
      {
        CAutoComplete::_UpdateText(this, v8, v14 + v8, *((const unsigned __int16 **)this + 143), v17);
        *((_DWORD *)this + 311) |= 8u;
      }
    }
  }
}
