/*
 * XREFs of ?_OnMetadataInteractionEvent@CStatusBarModuleInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z @ 0x18042EF9C
 * Callers:
 *     ?OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18011B080 (-OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SwitchToState@CMetadataElement@@QEAAJW4CONTROLSTATE@1@PEAUHWND__@@@Z @ 0x180422E6C (-SwitchToState@CMetadataElement@@QEAAJW4CONTROLSTATE@1@PEAUHWND__@@@Z.c)
 *     ?_InvokeVerb@CStatusBarModuleInner@@AEAAXPEBG@Z @ 0x18042EED0 (-_InvokeVerb@CStatusBarModuleInner@@AEAAXPEBG@Z.c)
 */

__int64 __fastcall CStatusBarModuleInner::_OnMetadataInteractionEvent(
        __int64 a1,
        CMetadataElement *a2,
        int a3,
        const unsigned __int16 *a4)
{
  int v4; // esi
  int v8; // r8d
  __int64 v9; // r8
  int v10; // edx
  __int64 result; // rax
  CMetadataElement *v12; // rcx

  v4 = *((_DWORD *)a2 + 59);
  v8 = a3 - 4;
  if ( !v8 )
  {
LABEL_5:
    if ( v4 == 1 )
    {
      v10 = 0;
LABEL_7:
      CMetadataElement::SwitchToState(a2, v10, 0LL);
      goto LABEL_8;
    }
    goto LABEL_8;
  }
  v9 = (unsigned int)(v8 - 1);
  if ( !(_DWORD)v9 )
  {
    WinSqmIncrementDWORD(0LL, 8279LL, 1LL);
    v12 = *(CMetadataElement **)(a1 + 312);
    if ( v12 )
    {
      CMetadataElement::SwitchToState(v12, 0, 0LL);
      *(_QWORD *)(a1 + 312) = 0LL;
    }
    v10 = 1;
    goto LABEL_7;
  }
  if ( (_DWORD)v9 == 1 )
  {
    WinSqmIncrementDWORD(0LL, 8278LL, v9);
    CStatusBarModuleInner::_InvokeVerb((IUnknown **)a1, a4);
    goto LABEL_5;
  }
LABEL_8:
  result = *((unsigned int *)a2 + 59);
  if ( a2 != *(CMetadataElement **)(a1 + 312) || (_DWORD)result == 1 )
  {
    if ( v4 != 1 && (_DWORD)result == 1 )
      *(_QWORD *)(a1 + 312) = a2;
  }
  else
  {
    *(_QWORD *)(a1 + 312) = 0LL;
  }
  return result;
}
