/*
 * XREFs of ??$AppendNumberString@K@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x180044DD0
 * Callers:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180013268 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?RecordIdentifyingEventHeaderProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAV?$CDynamicConfig@_K@23@@Z @ 0x1800474D0 (-RecordIdentifyingEventHeaderProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECOR.c)
 * Callees:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x18002F8DC (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ?back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAGXZ @ 0x18003378C (-back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAGXZ.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18004E200 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x1800528E0 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x18005C474 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18008A744 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::CWideStringStream::AppendNumberString<unsigned long>(
        _QWORD *Src,
        wchar_t *Format,
        unsigned int a3)
{
  int v6; // eax
  _WORD *v7; // rax
  __int16 v8; // cx
  int v9; // eax
  __int64 v10; // rdx
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // r15
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // r8
  _QWORD *v17; // rax
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rdx
  _QWORD *v20; // rax
  char *v21; // rcx
  char *v22; // rax
  __int64 v23; // r8
  unsigned __int64 v24; // rsi
  _WORD *v25; // rax
  _QWORD *v26; // rcx
  _QWORD *v27; // rax
  _QWORD Buffer[5]; // [rsp+38h] [rbp-70h] BYREF
  __int16 v30; // [rsp+60h] [rbp-48h]

  memset(Buffer, 0, sizeof(Buffer));
  v30 = 0;
  v6 = *((_DWORD *)Src + 8);
  if ( v6 == 1 )
  {
    v7 = (_WORD *)std::wstring::back((__int64)Format);
    v8 = 88;
  }
  else
  {
    if ( v6 != 2 )
      goto LABEL_6;
    v7 = (_WORD *)std::wstring::back((__int64)Format);
    v8 = 111;
  }
  *v7 = v8;
LABEL_6:
  if ( *((_QWORD *)Format + 3) < 8uLL )
    v9 = swprintf_s((wchar_t *const)Buffer, 0x15uLL, Format, a3);
  else
    v9 = swprintf_s((wchar_t *const)Buffer, 0x15uLL, *(const wchar_t *const *)Format, a3);
  if ( v9 == -1 )
  {
    LOBYTE(v10) = 1;
    std::wstring::_Tidy(Format, v10, 0LL);
    return Src;
  }
  v11 = v9;
  v12 = Src[5];
  if ( v11 > v12 )
    v12 = v11;
  v13 = Src[2];
  v14 = (((v13 + v12) >> 7) + 1) << 7;
  if ( v13 <= v14 )
  {
    v15 = Src[3];
    if ( v15 != v14 )
    {
      if ( v14 > 0x7FFFFFFFFFFFFFFELL )
        JsonThrowLengthError("string too long");
      if ( v15 >= v14 )
      {
        if ( v14 >= 8 )
        {
LABEL_24:
          Src[2] = v13;
          if ( Src[3] < 8uLL )
            v17 = Src;
          else
            v17 = (_QWORD *)*Src;
          *((_WORD *)v17 + v13) = 0;
          goto LABEL_28;
        }
        v16 = Src[2];
        if ( v14 < v13 )
          v16 = v14;
        LOBYTE(v10) = 1;
        std::wstring::_Tidy(Src, v10, v16);
      }
      else
      {
        std::wstring::_Copy(Src);
      }
      if ( !v14 )
        goto LABEL_28;
      goto LABEL_24;
    }
  }
LABEL_28:
  v18 = Src[5];
  if ( v18 )
  {
    if ( v11 < v18 )
      std::wstring::append(Src, v18 - v11, *((_WORD *)Src + 18));
    std::wstring::append(Src, Buffer);
    Src[5] = 0LL;
    goto LABEL_64;
  }
  v19 = Src[3];
  if ( v19 < 8 )
    v20 = Src;
  else
    v20 = (_QWORD *)*Src;
  if ( Buffer >= v20 )
  {
    v21 = v19 < 8 ? (char *)Src : (char *)*Src;
    if ( &v21[2 * Src[2]] > (char *)Buffer )
    {
      if ( v19 < 8 )
        v22 = (char *)Src;
      else
        v22 = (char *)*Src;
      std::wstring::append(Src, Src, ((char *)Buffer - v22) >> 1, v11);
      goto LABEL_64;
    }
  }
  v23 = Src[2];
  if ( -1 - v23 <= v11 )
    JsonThrowLengthError("string too long");
  if ( !v11 )
    goto LABEL_64;
  v24 = v23 + v11;
  if ( v23 + v11 > 0x7FFFFFFFFFFFFFFELL )
    JsonThrowLengthError("string too long");
  if ( v19 < v24 )
  {
    std::wstring::_Copy(Src);
    if ( !v24 )
      goto LABEL_64;
    goto LABEL_54;
  }
  if ( v24 )
  {
LABEL_54:
    if ( Src[3] < 8uLL )
      v26 = Src;
    else
      v26 = (_QWORD *)*Src;
    memcpy_0((char *)v26 + 2 * Src[2], Buffer, 2 * v11);
    Src[2] = v24;
    if ( Src[3] < 8uLL )
      v27 = Src;
    else
      v27 = (_QWORD *)*Src;
    *((_WORD *)v27 + v24) = 0;
    goto LABEL_64;
  }
  Src[2] = 0LL;
  if ( v19 < 8 )
    v25 = Src;
  else
    v25 = (_WORD *)*Src;
  *v25 = 0;
LABEL_64:
  if ( *((_QWORD *)Format + 3) >= 8uLL )
    operator delete(*(void **)Format);
  *((_QWORD *)Format + 3) = 7LL;
  *((_QWORD *)Format + 2) = 0LL;
  *Format = 0;
  return Src;
}
