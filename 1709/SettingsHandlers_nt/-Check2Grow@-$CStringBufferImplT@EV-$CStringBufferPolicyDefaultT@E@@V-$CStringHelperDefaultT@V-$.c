/*
 * XREFs of ?Check2Grow@?$CStringBufferImplT@EV?$CStringBufferPolicyDefaultT@E@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@E@@@@@@AEAAJKH@Z @ 0x180226F20
 * Callers:
 *     ?Append@?$CStringBufferImplT@EV?$CStringBufferPolicyDefaultT@E@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@E@@@@@@QEAAJPEBEK@Z @ 0x180226BCC (-Append@-$CStringBufferImplT@EV-$CStringBufferPolicyDefaultT@E@@V-$CStringHelperDefaultT@V-$CStr.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180012A50 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     memcpy_0 @ 0x18001620C (memcpy_0.c)
 *     ??1?$SP_MEM@E@@QEAA@XZ @ 0x180084408 (--1-$SP_MEM@E@@QEAA@XZ.c)
 *     ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z @ 0x1800855DC (-Attach@-$SP@GV-$SP_MEM@G@@@@QEAAXPEAG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180085620 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800896D8 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x180089798 (-MemoryAlloc@@YAPEAX_K@Z.c)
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
  __int64 v9; // rbp
  SIZE_T v10; // rcx
  LPVOID v11; // rax
  _BYTE *v12; // rbp
  __int64 v13; // rcx
  void *v16; // [rsp+68h] [rbp+20h] BYREF

  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v16);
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
      goto LABEL_28;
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
            v10 = 0LL;
            v7 = 0;
            if ( v9 )
              v10 = v9;
            v11 = MemoryAlloc(v10);
            SP<unsigned short,SP_MEM<unsigned short>>::Attach(&v16, (__int64)v11);
            v12 = v16;
            if ( v16 )
            {
              memcpy_0(v16, *(const void **)a1, *(unsigned int *)(a1 + 8));
              v13 = *(unsigned int *)(a1 + 8);
              v16 = 0LL;
              v12[v13] = 0;
              *(_DWORD *)(a1 + 12) = v6;
              SP<unsigned short,SP_MEM<unsigned short>>::Attach((_QWORD *)a1, (__int64)v12);
              goto LABEL_28;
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
LABEL_28:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  SP_MEM<unsigned char>::~SP_MEM<unsigned char>((__int64)&v16);
  return (unsigned int)v7;
}
