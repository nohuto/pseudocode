/*
 * XREFs of ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x18005C474
 * Callers:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800365C4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??$AppendNumberString@K@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x180044DD0 (--$AppendNumberString@K@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string@GU-.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?RecordIdentifyingEventHeaderProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAV?$CDynamicConfig@_K@23@@Z @ 0x1800474D0 (-RecordIdentifyingEventHeaderProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECOR.c)
 * Callees:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18004E200 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x1800528E0 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 *     memcpy_0 @ 0x18008A744 (memcpy_0.c)
 */

const void **__fastcall std::wstring::append(const void **Src, char *a2, unsigned __int64 a3)
{
  const void **v5; // rbx
  char *v6; // rax
  char *v7; // r8
  char *v8; // rdi
  char *v9; // rcx
  bool v10; // cf
  _WORD *v11; // rax
  _BYTE *v13; // rax
  _WORD *v14; // rax

  v5 = Src;
  if ( !a2 )
    goto LABEL_8;
  v6 = (char *)((unsigned __int64)Src[3] >= 8 ? *Src : Src);
  if ( a2 < v6 )
    goto LABEL_8;
  if ( (unsigned __int64)Src[3] >= 8 )
    Src = (const void **)*Src;
  if ( (char *)Src + 2 * (_QWORD)v5[2] <= a2 )
  {
LABEL_8:
    v7 = (char *)v5[2];
    if ( -1 - (__int64)v7 <= a3 )
      JsonThrowLengthError("string too long");
    if ( !a3 )
      return v5;
    v8 = &v7[a3];
    if ( (unsigned __int64)&v7[a3] > 0x7FFFFFFFFFFFFFFELL )
      JsonThrowLengthError("string too long");
    if ( v5[3] < v8 )
    {
      std::wstring::_Copy(v5, (unsigned __int64)&v7[a3], v7);
    }
    else
    {
      if ( v8 )
        goto LABEL_13;
      v10 = (unsigned __int64)v5[3] < 8;
      v5[2] = 0LL;
      if ( v10 )
        v14 = v5;
      else
        v14 = *v5;
      *v14 = 0;
    }
    if ( !v8 )
      return v5;
LABEL_13:
    if ( (unsigned __int64)v5[3] < 8 )
      v9 = (char *)v5;
    else
      v9 = (char *)*v5;
    memcpy_0(&v9[2 * (_QWORD)v5[2]], a2, 2 * a3);
    v10 = (unsigned __int64)v5[3] < 8;
    v5[2] = v8;
    if ( v10 )
      v11 = v5;
    else
      v11 = *v5;
    v11[(_QWORD)v8] = 0;
    return v5;
  }
  if ( (unsigned __int64)v5[3] < 8 )
    v13 = v5;
  else
    v13 = *v5;
  return (const void **)std::wstring::append(v5, v5, (a2 - v13) >> 1, a3);
}
