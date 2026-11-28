/*
 * XREFs of ?AddToken@CStringMap@@QEAAJPEBG0@Z @ 0x18002BFE8
 * Callers:
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEBG_K@Z @ 0x18002A2B4 (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEBG_K@Z.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18002ACC4 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18002B33C (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z @ 0x18002BD98 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z.c)
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180103418 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z @ 0x1801037B0 (-PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?AddToTail@?$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAJAEAU_TOKEN_VALUE@CStringMap@@@Z @ 0x18002BFBC (-AddToTail@-$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAJAEAU_TOKEN_VALUE@CStringMap@@@Z.c)
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x18002C1B0 (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ?FindTokenByKey@CStringMap@@IEAAJPEBGPEAPEAU_TOKEN_VALUE@1@PEAK@Z @ 0x18002C300 (-FindTokenByKey@CStringMap@@IEAAJPEBGPEAPEAU_TOKEN_VALUE@1@PEAK@Z.c)
 *     WPP_SF_ @ 0x180102468 (WPP_SF_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStringMap::AddToken(
        CStringMap *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int *a4)
{
  void *v7; // rdi
  void *v8; // rsi
  int TokenByKey; // eax
  int v10; // ebx
  void *v12; // [rsp+28h] [rbp-28h] BYREF
  int v13; // [rsp+30h] [rbp-20h]
  int v14; // [rsp+34h] [rbp-1Ch]
  void *v15; // [rsp+38h] [rbp-18h] BYREF
  int v16; // [rsp+40h] [rbp-10h]
  int v17; // [rsp+44h] [rbp-Ch]
  struct _TOKEN_VALUE *v18; // [rsp+88h] [rbp+38h] BYREF

  v7 = 0LL;
  v12 = 0LL;
  v14 = 0;
  v13 = 0;
  v8 = 0LL;
  v15 = 0LL;
  v17 = 0;
  v16 = 0;
  v18 = 0LL;
  if ( a2 )
  {
    TokenByKey = CStringMap::FindTokenByKey(this, a2, &v18, a4);
    v10 = TokenByKey;
    if ( TokenByKey >= 0 )
    {
      v10 = CString::Copy((CString *)&v18[1], a3);
    }
    else if ( (_WORD)TokenByKey == 1168 )
    {
      v10 = CString::Copy((CString *)&v12, a2);
      if ( v10 >= 0 )
      {
        v10 = CString::Copy((CString *)&v15, a3);
        if ( v10 >= 0 )
          v10 = CList<CStringMap::_TOKEN_VALUE>::AddToTail((__int64)this, (__int64)&v12);
      }
      v7 = v12;
      v8 = v15;
    }
  }
  else
  {
    v10 = -2147024809;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_0b8d46c093f0a3fb749f574a30ae6289_Traceguids);
  }
  if ( v8 )
    operator delete(v8);
  if ( v7 )
    operator delete(v7);
  return (unsigned int)v10;
}
