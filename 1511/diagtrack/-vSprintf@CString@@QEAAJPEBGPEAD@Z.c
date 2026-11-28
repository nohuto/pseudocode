/*
 * XREFs of ?vSprintf@CString@@QEAAJPEBGPEAD@Z @ 0x18002BE48
 * Callers:
 *     ?Sprintf@CString@@QEAAJPEBGZZ @ 0x18002BE18 (-Sprintf@CString@@QEAAJPEBGZZ.c)
 * Callees:
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x18002C1B0 (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 *     WPP_SF_ @ 0x180102468 (WPP_SF_.c)
 *     WPP_SF_D @ 0x18010248C (WPP_SF_D.c)
 *     WPP_SF_I @ 0x180103A48 (WPP_SF_I.c)
 */

__int64 __fastcall CString::vSprintf(CString *this, wchar_t *Format, va_list ArgList)
{
  const wchar_t *v3; // r13
  unsigned int *v4; // r12
  int v5; // eax
  __int64 v6; // r15
  unsigned __int64 v7; // r14
  __int64 *v8; // rdx
  __int64 v9; // r8
  int v10; // edi
  size_t v11; // r14
  int v12; // eax
  int v13; // r14d
  wchar_t *v15; // rsi
  __int64 v16; // [rsp+0h] [rbp-78h] BYREF
  wchar_t *v17; // [rsp+20h] [rbp-58h]
  unsigned __int64 v18; // [rsp+28h] [rbp-50h]
  __int64 v19; // [rsp+30h] [rbp-48h]
  int v23; // [rsp+98h] [rbp+20h]

  v19 = -2LL;
  v3 = Format;
  v4 = (unsigned int *)this;
  v17 = 0LL;
  v23 = 0;
  if ( Format )
  {
    v5 = _vscwprintf(Format, ArgList);
    v6 = -1LL;
    if ( v5 == -1LL )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 39LL, &WPP_97f742f2412fcf2a5188fc1f7ecbe793_Traceguids);
      return (unsigned int)-2147467259;
    }
    v7 = v5 + 1LL;
    v18 = v7;
    if ( v4[2] >= v7 && (v15 = *(wchar_t **)v4) != 0LL )
    {
      v7 = v4[2];
    }
    else
    {
      try
      {
        v15 = (wchar_t *)operator new(saturated_mul(v7, 2uLL));
        v17 = v15;
      }
      catch ( ... )
      {
        v8 = &v16;
        v6 = -1LL;
        v4 = (unsigned int *)this;
        v3 = Format;
        v15 = v17;
        v7 = v18;
      }
      if ( !v15 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          WPP_SF_I(*((_QWORD *)WPP_GLOBAL_Control + 2), v8, v9, v7);
        return (unsigned int)-2147024882;
      }
      v23 = 1;
    }
    *v15 = 0;
    v10 = 0;
    if ( v7 - 1 > 0x7FFFFFFE )
      v10 = -2147024809;
    if ( v10 < 0 )
    {
      if ( v7 )
        *v15 = 0;
    }
    else
    {
      v10 = 0;
      v11 = v7 - 1;
      v12 = _vsnwprintf(v15, v11, v3, ArgList);
      if ( v12 < 0 || v12 > v11 )
      {
        v15[v11] = 0;
        v10 = -2147024774;
      }
      else if ( v12 == v11 )
      {
        v15[v11] = 0;
      }
    }
    if ( v10 < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          41LL,
          &WPP_97f742f2412fcf2a5188fc1f7ecbe793_Traceguids,
          (unsigned int)v10);
      v13 = v23;
      goto LABEL_18;
    }
    v13 = v23;
    if ( v23 )
    {
      v10 = CString::Copy((CString *)v4, v15);
      if ( v10 < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            42LL,
            &WPP_97f742f2412fcf2a5188fc1f7ecbe793_Traceguids,
            (unsigned int)v10);
        goto LABEL_18;
      }
    }
    else
    {
      do
        ++v6;
      while ( v15[v6] );
      v4[3] = v6;
    }
    v10 = 0;
LABEL_18:
    if ( v13 )
      operator delete(v15);
    return (unsigned int)v10;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, &WPP_97f742f2412fcf2a5188fc1f7ecbe793_Traceguids);
  return 2147942487LL;
}
