/*
 * XREFs of ?AssignString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAGI@Z @ 0x180269D44
 * Callers:
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z @ 0x18026B66C (-SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180015F70 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ??1?$SP_HLOCAL@G@@QEAA@XZ @ 0x180085364 (--1-$SP_HLOCAL@G@@QEAA@XZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086600 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008A900 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x1802244B8 (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$GetStringBufferLength@I@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAII@Z @ 0x18026980C (--$GetStringBufferLength@I@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAII@Z.c)
 *     ?Reset@?$SP@EV?$SP_SLC@E@@@@QEAAXXZ @ 0x18026B600 (-Reset@-$SP@EV-$SP_SLC@E@@@@QEAAXXZ.c)
 */

__int64 __fastcall CMiscHelpersT<CEmptyType>::AssignString(unsigned __int16 *a1, char **a2, int a3)
{
  int v5; // r8d
  int StringBuffer; // eax
  unsigned int v7; // ebx
  int v8; // ecx
  unsigned __int64 v9; // rbx
  char *v10; // rdi
  SIZE_T uBytes; // [rsp+50h] [rbp+18h] BYREF
  char *v13; // [rsp+58h] [rbp+20h] BYREF

  LODWORD(uBytes) = a3;
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v13);
  StringBuffer = CGlobalHelpersT<CEmptyType>::GetStringBufferLength<unsigned int>(a1, &uBytes, v5);
  v7 = StringBuffer;
  if ( StringBuffer >= 0 )
  {
    v9 = (unsigned int)uBytes;
    v10 = (char *)LocalAlloc(0x40u, (unsigned int)uBytes);
    SP<unsigned char,SP_SLC<unsigned char>>::Reset(&v13);
    if ( !v10 )
    {
      v13 = 0LL;
      v7 = -2147024882;
      v8 = -2147024882;
      goto LABEL_3;
    }
    v13 = v10;
    StringBuffer = StringCbCopyW(v10, v9, (char *)a1);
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
