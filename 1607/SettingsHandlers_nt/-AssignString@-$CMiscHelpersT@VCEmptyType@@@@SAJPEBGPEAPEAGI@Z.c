/*
 * XREFs of ?AssignString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAGI@Z @ 0x1802CA2C4
 * Callers:
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z @ 0x1802CBBE4 (-SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$SP_HLOCAL@G@@QEAA@XZ @ 0x180070984 (--1-$SP_HLOCAL@G@@QEAA@XZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800723AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18007771C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SP@EV?$SP_SLC@E@@@@QEAAXXZ @ 0x180078310 (-Reset@-$SP@EV-$SP_SLC@E@@@@QEAAXXZ.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x1800DC390 (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$GetStringBufferLength@I@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAII@Z @ 0x1802C9D60 (--$GetStringBufferLength@I@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAII@Z.c)
 */

__int64 __fastcall CMiscHelpersT<CEmptyType>::AssignString(unsigned __int16 *a1, _QWORD *a2, int a3)
{
  int v5; // r8d
  int StringBuffer; // eax
  unsigned int v7; // ebx
  int v8; // ecx
  unsigned __int64 v9; // rbx
  HLOCAL v10; // rdi
  SIZE_T uBytes; // [rsp+50h] [rbp+18h] BYREF
  void *v13; // [rsp+58h] [rbp+20h] BYREF

  LODWORD(uBytes) = a3;
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v13);
  StringBuffer = CGlobalHelpersT<CEmptyType>::GetStringBufferLength<unsigned int>(a1, &uBytes, v5);
  v7 = StringBuffer;
  if ( StringBuffer >= 0 )
  {
    v9 = (unsigned int)uBytes;
    v10 = LocalAlloc(0x40u, (unsigned int)uBytes);
    SP<unsigned char,SP_SLC<unsigned char>>::Reset(&v13);
    if ( !v10 )
    {
      v13 = 0LL;
      v7 = -2147024882;
      v8 = -2147024882;
      goto LABEL_3;
    }
    v13 = v10;
    StringBuffer = StringCbCopyW((char *)v10, v9, (char *)a1);
    v7 = StringBuffer;
    if ( StringBuffer >= 0 )
    {
      v13 = 0LL;
      *a2 = v10;
      goto LABEL_8;
    }
  }
  v8 = StringBuffer;
LABEL_3:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
LABEL_8:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  SP_HLOCAL<unsigned short>::~SP_HLOCAL<unsigned short>((__int64)&v13);
  return v7;
}
