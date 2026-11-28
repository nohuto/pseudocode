/*
 * XREFs of ?AddToken@CStringMap@@QEAAJPEBG0@Z @ 0x180108AA4
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180105908 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180105D48 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z @ 0x1801062F4 (-PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180106510 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z @ 0x180107358 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z.c)
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEBG_K@Z @ 0x1801073E0 (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEBG_K@Z.c)
 * Callees:
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x1800117A8 (-Copy@CString@@QEAAJPEBG@Z.c)
 *     WPP_SF_ @ 0x180104898 (WPP_SF_.c)
 *     ??1_TOKEN_VALUE@CStringMap@@QEAA@XZ @ 0x1801072E4 (--1_TOKEN_VALUE@CStringMap@@QEAA@XZ.c)
 *     ?AddToTail@?$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAJAEAU_TOKEN_VALUE@CStringMap@@@Z @ 0x180108A58 (-AddToTail@-$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAJAEAU_TOKEN_VALUE@CStringMap@@@Z.c)
 *     ?FindTokenByKey@CStringMap@@IEAAJPEBGPEAPEAU_TOKEN_VALUE@1@PEAK@Z @ 0x180108BB0 (-FindTokenByKey@CStringMap@@IEAAJPEBGPEAPEAU_TOKEN_VALUE@1@PEAK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStringMap::AddToken(
        CStringMap *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int *a4)
{
  int v7; // ebx
  int TokenByKey; // eax
  int v9; // eax
  void *v11; // [rsp+28h] [rbp-28h] BYREF
  int v12; // [rsp+30h] [rbp-20h]
  int v13; // [rsp+34h] [rbp-1Ch]
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  int v15; // [rsp+40h] [rbp-10h]
  int v16; // [rsp+44h] [rbp-Ch]
  struct _TOKEN_VALUE *v17; // [rsp+78h] [rbp+28h] BYREF

  v11 = 0LL;
  v13 = 0;
  v12 = 0;
  v14 = 0LL;
  v16 = 0;
  v15 = 0;
  v17 = 0LL;
  if ( a2 )
  {
    TokenByKey = CStringMap::FindTokenByKey(this, a2, &v17, a4);
    v7 = TokenByKey;
    if ( TokenByKey < 0 )
    {
      if ( (_WORD)TokenByKey != 1168 )
        goto LABEL_12;
      v7 = CString::Copy((CString *)&v11, a2);
      if ( v7 < 0 )
        goto LABEL_12;
      v7 = CString::Copy((CString *)&v14, a3);
      if ( v7 < 0 )
        goto LABEL_12;
      v9 = CList<CStringMap::_TOKEN_VALUE>::AddToTail((__int64)this, (const unsigned __int16 **)&v11);
    }
    else
    {
      v9 = CString::Copy((CString *)&v17[1], a3);
    }
    v7 = v9;
    goto LABEL_12;
  }
  v7 = -2147024809;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_bd479d85e3fe3466b0575b0ff40673f5_Traceguids);
LABEL_12:
  CStringMap::_TOKEN_VALUE::~_TOKEN_VALUE(&v11);
  return (unsigned int)v7;
}
