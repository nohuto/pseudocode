/*
 * XREFs of ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800802D0
 * Callers:
 *     ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x1800806F0 (-_InitSource@CAssocProgidElement@@MEAAJXZ.c)
 * Callees:
 *     PathIsLnk @ 0x1800622DC (PathIsLnk.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x180070824 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x18007FF4C (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@@Z @ 0x180080454 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     PathIsBinaryExe @ 0x1800B7AE8 (PathIsBinaryExe.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x1800BB680 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?InitFileAssoc@CProgidArray@@QEAAJPEBGPEAUIQuerySource@@_N@Z @ 0x1800BCD7C (-InitFileAssoc@CProgidArray@@QEAAJPEBGPEAUIQuerySource@@_N@Z.c)
 *     ?IsFileExtension@@YAHPEBG@Z @ 0x1800D67C8 (-IsFileExtension@@YAHPEBG@Z.c)
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x1800DED34 (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 *     ??1CUserChoice@@QEAA@XZ @ 0x1800DEF28 (--1CUserChoice@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_IsOnLocalMachineOnlyList@CAssocProgidElement@@IEAA_NPEBG@Z @ 0x18024F4C0 (-_IsOnLocalMachineOnlyList@CAssocProgidElement@@IEAA_NPEBG@Z.c)
 */

__int64 __fastcall CAssocProgidElement::_MapExtensionToUserDefault(CAssocProgidElement *this, __int64 a2, int a3)
{
  int Error; // ebx
  struct IQuerySource *v5; // r8
  const unsigned __int16 *v6; // rdx
  bool v7; // r9
  const unsigned __int16 *v8; // rcx
  const WCHAR *v9; // rcx
  char *UserChoice; // rdx
  const unsigned __int16 *v12; // rcx
  HKEY phkResult; // [rsp+30h] [rbp-9h] BYREF
  _QWORD v14[4]; // [rsp+38h] [rbp-1h] BYREF
  char v15; // [rsp+58h] [rbp+1Fh]
  void **v16; // [rsp+60h] [rbp+27h] BYREF
  __int128 v17; // [rsp+68h] [rbp+2Fh]
  __int64 v18; // [rsp+78h] [rbp+3Fh]

  Error = 0;
  if ( !g_fForcePerMachineAssociations
    && (!NtCurrentTeb()->IsImpersonating
     || NtCurrentPeb()->SessionId
     || !CAssocProgidElement::_IsOnLocalMachineOnlyList(this, *((const unsigned __int16 **)this + 5))) )
  {
LABEL_3:
    if ( Error < 0 )
      return (unsigned int)Error;
    goto LABEL_4;
  }
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Classes", 0, 0x20019u, &phkResult) )
  {
    Error = ResultFromKnownLastError();
    goto LABEL_3;
  }
  *((_QWORD *)this + 6) = phkResult;
LABEL_4:
  _QuerySourceCreateFromKey(
    *((HKEY *)this + 6),
    *((const unsigned __int16 **)this + 5),
    a3,
    (struct IQuerySource **)this + 24);
  memset(v14, 0, sizeof(v14));
  v5 = (struct IQuerySource *)*((_QWORD *)this + 24);
  v6 = (const unsigned __int16 *)*((_QWORD *)this + 5);
  v7 = *((_QWORD *)this + 6) != 0xFFFFFFFF80000000uLL;
  v15 = 0;
  Error = CProgidArray::InitFileAssoc((CProgidArray *)v14, v6, v5, v7);
  if ( (int)(Error + 0x80000000) < 0 || Error == -2147024894 )
  {
    v8 = (const unsigned __int16 *)*((_QWORD *)this + 5);
    v18 = 0LL;
    v17 = 0LL;
    v16 = &CUserChoiceForFileAssociation::`vftable';
    if ( (unsigned int)IsFileExtension(v8)
      && (*((_QWORD *)this + 6) != 0xFFFFFFFF80000000uLL
       || (unsigned int)PathIsLnk(v9)
       || (unsigned int)PathIsBinaryExe(*((_QWORD *)this + 5))) )
    {
      UserChoice = *(char **)v14[0];
      if ( !*(_QWORD *)v14[0] )
      {
        v12 = L"Unknown";
        if ( (*((_BYTE *)this + 204) & 1) != 0 )
          v12 = *(const unsigned __int16 **)v14[0];
        UserChoice = (char *)v12;
      }
      *((_BYTE *)this + 200) = 1;
    }
    else
    {
      UserChoice = (char *)CAssocProgidElement::_GetUserChoice(
                             this,
                             (struct CUserChoice *)&v16,
                             (struct CProgidArray *)v14);
    }
    if ( UserChoice )
      Error = CAssocProgidElement::_InitProgid(this, UserChoice, 0);
    else
      Error = -2147023741;
    CUserChoice::~CUserChoice((CUserChoice *)&v16);
  }
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(v14);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)v14);
  return (unsigned int)Error;
}
