/*
 * XREFs of ?Check2Grow@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@AEAAJKH@Z @ 0x180042DC4
 * Callers:
 *     ??$AppendFormatWorker@P6AJPEAG_KPEBGPEAD@Z@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@AEAAJP6AJPEAG_KPEBGPEAD@Z23@Z @ 0x180042AC8 (--$AppendFormatWorker@P6AJPEAG_KPEBGPEAD@Z@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@.c)
 *     ?Parse@?$CNameValueParserT@V?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@G@@SAJPEBGPEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x18025DDDC (-Parse@-$CNameValueParserT@V-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@G@@.c)
 * Callees:
 *     memcpy_0 @ 0x18000E494 (memcpy_0.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18003AFBC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18003F8DC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x18003FA30 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z @ 0x180042D98 (-Attach@-$SP@GV-$SP_MEM@G@@@@QEAAXPEAG@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x18004435C (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 */

__int64 __fastcall CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::Check2Grow(
        __int64 a1,
        unsigned int a2,
        int a3)
{
  unsigned int v5; // eax
  unsigned int v6; // esi
  int v7; // ebx
  unsigned int v8; // eax
  SIZE_T v9; // r14
  LPVOID v10; // rax
  _WORD *v11; // rdi
  __int64 v12; // rcx
  unsigned int v14; // [rsp+60h] [rbp+18h]
  void *v15; // [rsp+68h] [rbp+20h] BYREF

  v15 = 0LL;
  if ( a3 )
  {
    v5 = *(_DWORD *)(a1 + 12);
    v6 = v5 + a2;
    if ( v5 + a2 >= v5 )
    {
LABEL_3:
      v7 = 0;
      goto LABEL_5;
    }
    v7 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
    v6 = v14;
    goto LABEL_5;
  }
  v6 = a2 + *(_DWORD *)(a1 + 8);
  if ( v6 < a2 )
  {
    v7 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
    v6 = v14;
  }
  else
  {
    v7 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( v7 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 12) >= v6 && *(_QWORD *)a1 )
    {
      v7 = 0;
      goto LABEL_36;
    }
    v8 = *(_DWORD *)(a1 + 8);
    if ( v8 + a2 < v8 )
    {
      v7 = -2147024362;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
    }
    else
    {
      v6 = v8 + a2;
      v7 = 0;
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
    if ( v7 >= 0 )
    {
      if ( v6 + 1024 >= v6 )
      {
        v6 += 1024;
        goto LABEL_3;
      }
      v7 = -2147024362;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
LABEL_5:
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
      if ( v7 >= 0 )
      {
        if ( v6 < 0x2000000 )
        {
          v9 = v6;
          if ( (unsigned __int64)v6 + 1 < v6 )
          {
            v7 = -2147024362;
            CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
          }
          else
          {
            v9 = v6 + 1LL;
            v7 = 0;
          }
          CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
          if ( v7 >= 0 )
          {
            v7 = 0;
            if ( v9 )
            {
              if ( (2 * v9) >> 1 == v9 )
              {
                v9 *= 2LL;
              }
              else
              {
                v7 = -2147024362;
                CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
              }
            }
            else
            {
              v9 = 0LL;
            }
            CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
            if ( v7 >= 0 )
            {
              v10 = MemoryAlloc(v9);
              SP<unsigned short,SP_MEM<unsigned short>>::Attach(&v15, (__int64)v10);
              v11 = v15;
              if ( v15 )
              {
                memcpy_0(v15, *(const void **)a1, 2LL * *(unsigned int *)(a1 + 8));
                v12 = *(unsigned int *)(a1 + 8);
                v15 = 0LL;
                v11[v12] = 0;
                *(_DWORD *)(a1 + 12) = v6;
                SP<unsigned short,SP_MEM<unsigned short>>::Attach((_QWORD *)a1, (__int64)v11);
                goto LABEL_36;
              }
              v7 = -2147024882;
            }
          }
        }
        else
        {
          v7 = -2147024774;
        }
      }
    }
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
LABEL_36:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v15);
  return (unsigned int)v7;
}
