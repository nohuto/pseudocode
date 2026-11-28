/*
 * XREFs of ?AppendCharacterString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@G@Z @ 0x180020560
 * Callers:
 *     ?GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVCAppIdKey@23@@Z @ 0x18001FBD4 (-GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 *     ??0CETWTrigger@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x180023AE8 (--0CETWTrigger@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string@GU-$char_traits@G@std@@V-$.c)
 * Callees:
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x18002D9B0 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x18002DEF4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 */

struct Microsoft::Diagnostics::CWideStringStream *__fastcall Microsoft::Diagnostics::CWideStringStream::AppendCharacterString(
        Microsoft::Diagnostics::CWideStringStream *this,
        __int64 a2)
{
  __int64 v2; // rax
  unsigned __int64 v3; // rsi
  unsigned __int16 v4; // bp
  unsigned __int64 v6; // rdi
  Microsoft::Diagnostics::CWideStringStream *v7; // rax
  unsigned __int64 v8; // rdx
  __int64 v9; // r8
  unsigned __int64 v10; // rdi
  Microsoft::Diagnostics::CWideStringStream *v11; // rax
  Microsoft::Diagnostics::CWideStringStream *v12; // rax
  __int64 v14; // r8
  Microsoft::Diagnostics::CWideStringStream *v15; // rax

  v2 = *((_QWORD *)this + 5);
  v3 = *((_QWORD *)this + 2);
  v4 = a2;
  if ( !v2 )
    v2 = 1LL;
  v6 = (((v3 + v2) >> 7) + 1) << 7;
  if ( v3 <= v6 && *((_QWORD *)this + 3) != v6 )
  {
    if ( v6 > 0x7FFFFFFFFFFFFFFELL )
      std::_Xlength_error("string too long");
    if ( *((_QWORD *)this + 3) < v6 )
    {
      std::wstring::_Copy(this, (((v3 + v2) >> 7) + 1) << 7, *((_QWORD *)this + 2));
    }
    else
    {
      if ( v6 >= 8 )
      {
LABEL_8:
        *((_QWORD *)this + 2) = v3;
        if ( *((_QWORD *)this + 3) < 8uLL )
          v7 = this;
        else
          v7 = *(Microsoft::Diagnostics::CWideStringStream **)this;
        *((_WORD *)v7 + v3) = 0;
        goto LABEL_11;
      }
      v14 = *((_QWORD *)this + 2);
      LOBYTE(a2) = 1;
      if ( v6 < v3 )
        v14 = (((v3 + v2) >> 7) + 1) << 7;
      std::wstring::_Tidy(this, a2, v14);
    }
    if ( !v6 )
      goto LABEL_11;
    goto LABEL_8;
  }
LABEL_11:
  v8 = *((_QWORD *)this + 5);
  if ( !v8 )
  {
    v9 = *((_QWORD *)this + 2);
    if ( (unsigned __int64)(-1 - v9) <= 1 )
      std::_Xlength_error("string too long");
    v10 = v9 + 1;
    if ( (unsigned __int64)(v9 + 1) > 0x7FFFFFFFFFFFFFFELL )
      std::_Xlength_error("string too long");
    if ( *((_QWORD *)this + 3) < v10 )
    {
      std::wstring::_Copy(this, v9 + 1, v9);
    }
    else
    {
      if ( v9 != -1 )
      {
LABEL_16:
        if ( *((_QWORD *)this + 3) < 8uLL )
          v11 = this;
        else
          v11 = *(Microsoft::Diagnostics::CWideStringStream **)this;
        *((_WORD *)v11 + *((_QWORD *)this + 2)) = v4;
        *((_QWORD *)this + 2) = v10;
        if ( *((_QWORD *)this + 3) < 8uLL )
          v12 = this;
        else
          v12 = *(Microsoft::Diagnostics::CWideStringStream **)this;
        *((_WORD *)v12 + v10) = 0;
        return this;
      }
      *((_QWORD *)this + 2) = 0LL;
      if ( *((_QWORD *)this + 3) < 8uLL )
        v15 = this;
      else
        v15 = *(Microsoft::Diagnostics::CWideStringStream **)this;
      *(_WORD *)v15 = 0;
    }
    if ( !v10 )
      return this;
    goto LABEL_16;
  }
  if ( v8 > 1 )
    std::wstring::append(this, v8 - 1, *((unsigned __int16 *)this + 18));
  std::wstring::append(this, 1LL, v4);
  *((_QWORD *)this + 5) = 0LL;
  return this;
}
