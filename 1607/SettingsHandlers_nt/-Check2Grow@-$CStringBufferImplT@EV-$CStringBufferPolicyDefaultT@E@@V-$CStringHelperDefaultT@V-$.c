/*
 * XREFs of ?Check2Grow@?$CStringBufferImplT@EV?$CStringBufferPolicyDefaultT@E@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@E@@@@@@AEAAJKH@Z @ 0x1802CA4E0
 * Callers:
 *     ?Append@?$CStringBufferImplT@EV?$CStringBufferPolicyDefaultT@E@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@E@@@@@@QEAAJPEBEK@Z @ 0x1802CA150 (-Append@-$CStringBufferImplT@EV-$CStringBufferPolicyDefaultT@E@@V-$CStringHelperDefaultT@V-$CStr.c)
 * Callees:
 *     memcpy_0 @ 0x180019844 (memcpy_0.c)
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z @ 0x18007233C (-Attach@-$SP@GV-$SP_MEM@G@@@@QEAAXPEAG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800723AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18007771C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800777E4 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ??1?$SP_MEM@E@@QEAA@XZ @ 0x1800802D8 (--1-$SP_MEM@E@@QEAA@XZ.c)
 */

__int64 __fastcall CStringBufferImplT<unsigned char,CStringBufferPolicyDefaultT<unsigned char>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned char>>>::Check2Grow(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  unsigned int v5; // edx
  unsigned int v6; // edi
  int v7; // ebx
  unsigned int v8; // eax
  SIZE_T v9; // rbp
  LPVOID v10; // rax
  _BYTE *v11; // rbp
  __int64 v12; // rcx
  void *v15; // [rsp+68h] [rbp+20h] BYREF

  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v15);
  v6 = v5 + *(_DWORD *)(a1 + 8);
  if ( v6 < v5 )
  {
    v7 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
    v6 = a3;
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
      goto LABEL_26;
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
      if ( v6 + 1024 < v6 )
      {
        v7 = -2147024362;
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
      }
      else
      {
        v6 += 1024;
        v7 = 0;
      }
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
            CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
            v7 = 0;
            v10 = MemoryAlloc(v9);
            SP<unsigned short,SP_MEM<unsigned short>>::Attach(&v15, (__int64)v10);
            v11 = v15;
            if ( v15 )
            {
              memcpy_0(v15, *(const void **)a1, *(unsigned int *)(a1 + 8));
              v12 = *(unsigned int *)(a1 + 8);
              v15 = 0LL;
              v11[v12] = 0;
              *(_DWORD *)(a1 + 12) = v6;
              SP<unsigned short,SP_MEM<unsigned short>>::Attach((_QWORD *)a1, (__int64)v11);
              goto LABEL_26;
            }
            v7 = -2147024882;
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
LABEL_26:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  SP_MEM<unsigned char>::~SP_MEM<unsigned char>(&v15);
  return (unsigned int)v7;
}
