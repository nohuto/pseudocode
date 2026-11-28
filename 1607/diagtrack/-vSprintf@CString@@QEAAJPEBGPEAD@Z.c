/*
 * XREFs of ?vSprintf@CString@@QEAAJPEBGPEAD@Z @ 0x180011914
 * Callers:
 *     ?Sprintf@CString@@QEAAJPEBGZZ @ 0x18001187C (-Sprintf@CString@@QEAAJPEBGZZ.c)
 * Callees:
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x1800117A8 (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x180011C6C (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX@Z @ 0x180050D1C (--3@YAXPEAX@Z.c)
 *     _vscwprintf @ 0x1800519E8 (_vscwprintf.c)
 *     WPP_SF_ @ 0x180104898 (WPP_SF_.c)
 *     WPP_SF_d @ 0x180104D04 (WPP_SF_d.c)
 *     WPP_SF_I @ 0x1801078E4 (WPP_SF_I.c)
 */

__int64 __fastcall CString::vSprintf(CString *this, const unsigned __int16 *a2, va_list a3)
{
  char *v3; // r13
  const unsigned __int16 *v4; // r12
  unsigned int *v5; // r15
  int v6; // eax
  __int64 v7; // r14
  unsigned __int64 v8; // rdi
  __int64 *v9; // rdx
  __int64 v10; // r8
  int v11; // edi
  int v12; // r12d
  unsigned __int16 *v14; // rsi
  __int64 v15; // [rsp+0h] [rbp-78h] BYREF
  unsigned __int16 *v16; // [rsp+20h] [rbp-58h]
  unsigned __int64 v17; // [rsp+28h] [rbp-50h]
  __int64 v18; // [rsp+30h] [rbp-48h]
  int v22; // [rsp+98h] [rbp+20h]

  v18 = -2LL;
  v3 = a3;
  v4 = a2;
  v5 = (unsigned int *)this;
  v16 = 0LL;
  v22 = 0;
  if ( a2 )
  {
    v6 = vscwprintf(a2, a3);
    v7 = -1LL;
    if ( v6 == -1LL )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 39LL, &WPP_d73ee22cf39a3f1f1bb539553c07a393_Traceguids);
      return (unsigned int)-2147467259;
    }
    v8 = v6 + 1LL;
    v17 = v8;
    if ( v5[2] >= v8 && (v14 = *(unsigned __int16 **)v5) != 0LL )
    {
      v8 = v5[2];
    }
    else
    {
      try
      {
        v14 = (unsigned __int16 *)operator new(saturated_mul(v8, 2uLL));
        v16 = v14;
      }
      catch ( ... )
      {
        v9 = &v15;
        v7 = -1LL;
        v5 = (unsigned int *)this;
        v3 = a3;
        v4 = a2;
        v14 = v16;
        v8 = v17;
      }
      if ( !v14 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          WPP_SF_I(*((_QWORD *)WPP_GLOBAL_Control + 2), v9, v10, v8);
        return (unsigned int)-2147024882;
      }
      v22 = 1;
    }
    *v14 = 0;
    v11 = StringCchVPrintfW(v14, v8, v4, v3);
    if ( v11 < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          41LL,
          &WPP_d73ee22cf39a3f1f1bb539553c07a393_Traceguids,
          (unsigned int)v11);
      v12 = v22;
      goto LABEL_11;
    }
    v12 = v22;
    if ( v22 )
    {
      v11 = CString::Copy((CString *)v5, v14);
      if ( v11 < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            42LL,
            &WPP_d73ee22cf39a3f1f1bb539553c07a393_Traceguids,
            (unsigned int)v11);
        goto LABEL_11;
      }
    }
    else
    {
      do
        ++v7;
      while ( v14[v7] );
      v5[3] = v7;
    }
    v11 = 0;
LABEL_11:
    if ( v12 )
      operator delete(v14);
    return (unsigned int)v11;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, &WPP_d73ee22cf39a3f1f1bb539553c07a393_Traceguids);
  return 2147942487LL;
}
