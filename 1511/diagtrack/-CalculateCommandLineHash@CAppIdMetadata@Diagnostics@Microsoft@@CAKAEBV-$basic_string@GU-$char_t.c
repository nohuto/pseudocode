/*
 * XREFs of ?CalculateCommandLineHash@CAppIdMetadata@Diagnostics@Microsoft@@CAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003AA50
 * Callers:
 *     ?QueryRunningProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVCAppIdKey@23@@Z @ 0x180020C14 (-QueryRunningProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessIn.c)
 *     ?InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180058100 (-InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITrigger@Diagnostics@.c)
 * Callees:
 *     ?_Hash_seq@std@@YA_KPEBE_K@Z @ 0x18003AB80 (-_Hash_seq@std@@YA_KPEBE_K@Z.c)
 *     ?ToLowercase@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003ABD0 (-ToLowercase@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CAppIdMetadata::CalculateCommandLineHash(void *Src)
{
  unsigned __int64 v1; // r9
  unsigned __int64 v2; // r8
  const unsigned __int8 *v3; // r10
  unsigned __int64 v4; // rdx
  __int64 v5; // rax
  unsigned __int8 **v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // rdx
  unsigned __int8 **v10; // rcx
  unsigned __int8 **v11; // rcx
  unsigned __int8 *v12[2]; // [rsp+28h] [rbp-30h] BYREF
  unsigned __int64 v13; // [rsp+38h] [rbp-20h]
  unsigned __int64 v14; // [rsp+40h] [rbp-18h]

  std::wstring::wstring(v12, Src);
  Microsoft::Diagnostics::Utils::ToLowercase(v12);
  v1 = v13;
  v2 = v14;
  v3 = v12[0];
  if ( v13 > 2 )
  {
    v4 = 2LL;
    v5 = 0LL;
    do
    {
      if ( v2 < 8 )
        v6 = v12;
      else
        v6 = (unsigned __int8 **)v3;
      if ( *(_WORD *)((char *)v6 + v5 + 2) == 58 )
      {
        v10 = v2 < 8 ? v12 : (unsigned __int8 **)v3;
        if ( *(_WORD *)((char *)v10 + v5 + 4) == 92 )
        {
          v11 = v2 < 8 ? v12 : (unsigned __int8 **)v3;
          if ( (unsigned __int16)(*(_WORD *)((char *)v11 + v5) - 97) <= 0x19u )
          {
            if ( v2 < 8 )
              v3 = (const unsigned __int8 *)v12;
            *(_WORD *)&v3[v5] = 99;
            v2 = v14;
            v1 = v13;
            v3 = v12[0];
          }
        }
      }
      v5 += 2LL;
      ++v4;
    }
    while ( v4 < v1 );
  }
  if ( v2 < 8 )
    v3 = (const unsigned __int8 *)v12;
  v7 = std::_Hash_seq(v3, 2 * v1);
  LOBYTE(v8) = 1;
  std::wstring::_Tidy(v12, v8, 0LL);
  return v7;
}
