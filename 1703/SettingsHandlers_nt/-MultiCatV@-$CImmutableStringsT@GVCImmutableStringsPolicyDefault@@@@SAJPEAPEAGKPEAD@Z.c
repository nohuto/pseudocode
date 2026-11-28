/*
 * XREFs of ?MultiCatV@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGKPEAD@Z @ 0x18008AA08
 * Callers:
 *     ?STRAPI_MultiCat@@YAJPEAPEAGKZZ @ 0x18008B55C (-STRAPI_MultiCat@@YAJPEAPEAGKZZ.c)
 * Callees:
 *     memcpy_0 @ 0x18001BA12 (memcpy_0.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086600 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CreateCchBufferN@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJGKPEAPEAG@Z @ 0x18008670C (-CreateCchBufferN@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJGKPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008A900 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Release@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAG@Z @ 0x18008B25C (-Release@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAG@Z.c)
 */

__int64 __fastcall CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::MultiCatV(
        _QWORD *a1,
        unsigned int a2,
        __int64 a3)
{
  void *v3; // rbx
  __int64 v4; // rbp
  unsigned int v5; // esi
  int v6; // r15d
  _QWORD *v8; // r14
  int v9; // edi
  int v10; // edi
  __int16 v11; // cx
  int v12; // eax
  void *v13; // r14
  char *v14; // r15
  const void **v15; // rsi
  __int64 v16; // r12
  unsigned int *v17; // rbp
  __int64 v18; // rbx
  size_t v19; // rbx
  void *v22; // [rsp+70h] [rbp+18h] BYREF

  v3 = 0LL;
  v4 = a2;
  v5 = 0;
  v22 = 0LL;
  v6 = 0;
  if ( a2 )
  {
    v8 = (_QWORD *)(a3 - 8);
    do
    {
      ++v8;
      v9 = *v8 ? *(_DWORD *)(*v8 - 4LL) : 0;
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
      if ( v9 + v5 < v5 )
      {
        v10 = -2147024362;
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
      }
      else
      {
        v5 += v9;
        v10 = 0;
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v10);
      if ( v10 < 0 )
        goto LABEL_13;
    }
    while ( ++v6 < (unsigned int)v4 );
  }
  if ( v5 + 1 < v5 )
  {
    v10 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
  }
  else
  {
    ++v5;
    v10 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v10);
  if ( v10 < 0 )
  {
LABEL_13:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v10);
    goto LABEL_25;
  }
  v12 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateCchBufferN(v11, v5, &v22);
  v10 = v12;
  if ( v12 >= 0 )
  {
    v13 = v22;
    v14 = (char *)v22;
    if ( (_DWORD)v4 )
    {
      v10 = 0;
      v15 = (const void **)(a3 - 8);
      v16 = v4;
      do
      {
        v17 = (unsigned int *)*++v15;
        if ( *v15 )
          v18 = *(v17 - 1);
        else
          v18 = 0LL;
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
        v19 = 2 * v18;
        memcpy_0(v14, v17, v19);
        v14 += v19;
        --v16;
      }
      while ( v16 );
    }
    v3 = 0LL;
    *a1 = v13;
  }
  else
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v12);
    v3 = v22;
  }
LABEL_25:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v10);
  if ( v3 )
    CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Release(v3);
  return (unsigned int)v10;
}
