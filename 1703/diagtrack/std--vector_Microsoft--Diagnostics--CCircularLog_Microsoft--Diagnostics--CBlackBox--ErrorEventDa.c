/*
 * XREFs of std::vector_Microsoft::Diagnostics::CCircularLog_Microsoft::Diagnostics::CBlackBox::ErrorEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CCircularLog_Microsoft::Diagnostics::CBlackBox::ErrorEventData_::LogEntry___::_Resize__lambda_10bbb72fb20e5d54e6ab9416f36945f0___ @ 0x180075630
 * Callers:
 *     ?Initialize@CBlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001E638 (-Initialize@CBlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninitialized_default_fill_n1@PEAULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@_KV?$allocator@ULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@YAPEAULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@PEAU1234@_KAEAU?$_Wrap_alloc@V?$allocator@ULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x180076410 (--$_Uninitialized_default_fill_n1@PEAULogEntry@-$CCircularLog@UErrorEventData@CBlackBox@Diagnost.c)
 */

unsigned __int64 __fastcall std::vector_Microsoft::Diagnostics::CCircularLog_Microsoft::Diagnostics::CBlackBox::ErrorEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CCircularLog_Microsoft::Diagnostics::CBlackBox::ErrorEventData_::LogEntry___::_Resize__lambda_10bbb72fb20e5d54e6ab9416f36945f0___(
        const void **a1,
        unsigned __int64 a2)
{
  char *v4; // r9
  unsigned __int64 v5; // r14
  signed __int64 v6; // rcx
  unsigned __int64 result; // rax
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdi
  char *v11; // r15

  v4 = (char *)*a1;
  v5 = ((_BYTE *)a1[1] - (_BYTE *)*a1) / 40;
  v6 = (_BYTE *)a1[2] - (_BYTE *)*a1;
  result = (unsigned __int64)((unsigned __int128)(v6 * (__int128)0x6666666666666667LL) >> 64) >> 63;
  v8 = v6 / 40;
  if ( a2 <= v6 / 40 )
  {
    if ( a2 <= v5 )
    {
      if ( a2 != v5 )
      {
        result = 5 * a2;
        a1[1] = &v4[40 * a2];
      }
    }
    else
    {
      result = std::_Uninitialized_default_fill_n1<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::ErrorEventData>::LogEntry *,unsigned __int64,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::ErrorEventData>::LogEntry>>((void *)a1[1]);
      a1[1] = (const void *)result;
    }
  }
  else
  {
    if ( a2 > 0x666666666666666LL )
      std::_Xlength_error("vector<T> too long");
    v9 = v8 >> 1;
    if ( v8 > 0x666666666666666LL - (v8 >> 1) )
    {
      v10 = a2;
    }
    else
    {
      v10 = v9 + v8;
      if ( v9 + v8 < a2 )
        v10 = a2;
    }
    v11 = (char *)std::_Allocate(v10, 0x28uLL);
    try
    {
      std::_Uninitialized_default_fill_n1<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::ErrorEventData>::LogEntry *,unsigned __int64,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::ErrorEventData>::LogEntry>>(&v11[40 * v5]);
      memmove(v11, *a1, (_BYTE *)a1[1] - (_BYTE *)*a1);
    }
    catch ( ... )
    {
      std::_Deallocate(v11, v10, 0x28uLL);
      throw;
    }
    if ( *a1 )
      std::_Deallocate((char *)*a1, ((_BYTE *)a1[2] - (_BYTE *)*a1) / 40, 0x28uLL);
    *a1 = v11;
    a1[1] = &v11[40 * a2];
    result = 5 * v10;
    a1[2] = &v11[40 * v10];
  }
  return result;
}
