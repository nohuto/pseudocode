/*
 * XREFs of ?Create@?$CRegType@PEAG@@SAJPEBXKPEAPEAGPEAH@Z @ 0x18003B048
 * Callers:
 *     ?GetValue@?$CRegUtilT@PEAGUCRegType@@$0A@$00@@SAJPEAUHKEY__@@PEBG1PEAPEAGPEAK@Z @ 0x18003DC04 (-GetValue@-$CRegUtilT@PEAGUCRegType@@$0A@$00@@SAJPEAUHKEY__@@PEBG1PEAPEAGPEAK@Z.c)
 *     ?GetValue@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAGPEAK@Z @ 0x18003DD3C (-GetValue@-$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAGPEAK@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18003AFBC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x18003AFDC (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18003F8DC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Release@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAG@Z @ 0x180040318 (-Release@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAG@Z.c)
 */

__int64 __fastcall CRegType<unsigned short *>::Create(unsigned __int16 *a1, unsigned int a2, _QWORD *a3, _DWORD *a4)
{
  __int64 v5; // rbx
  unsigned int v7; // edi
  int v8; // eax
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  v10[0] = 0LL;
  if ( !a2 || (a2 & 1) != 0 || a1[(a2 >> 1) - 1] )
  {
    v7 = -2147024883;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024883);
  }
  else
  {
    v8 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(a1, (__int64)v10, (int)a3);
    v7 = v8;
    if ( v8 >= 0 )
    {
      *a3 = v10[0];
      *a4 = 0;
    }
    else
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
      v5 = v10[0];
    }
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( v5 )
    CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Release(v5);
  return v7;
}
