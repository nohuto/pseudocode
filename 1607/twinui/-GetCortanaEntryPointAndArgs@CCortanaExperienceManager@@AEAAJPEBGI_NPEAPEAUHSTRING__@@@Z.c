/*
 * XREFs of ?GetCortanaEntryPointAndArgs@CCortanaExperienceManager@@AEAAJPEBGI_NPEAPEAUHSTRING__@@@Z @ 0x18004CA1C
 * Callers:
 *     ?Show@CCortanaExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z @ 0x18004E040 (-Show@CCortanaExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell.c)
 * Callees:
 *     ??$Start@$$V@CortanaExperienceManager_GetCortanaEntryPointAndArgs@CortanaProactiveTelemetry@@SA?AV01@XZ @ 0x18003A970 (--$Start@$$V@CortanaExperienceManager_GetCortanaEntryPointAndArgs@CortanaProactiveTelemetry@@SA-.c)
 *     ??1CortanaExperienceManager_GetCortanaEntryPointAndArgs@CortanaProactiveTelemetry@@QEAA@XZ @ 0x18003AAB0 (--1CortanaExperienceManager_GetCortanaEntryPointAndArgs@CortanaProactiveTelemetry@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VCortanaProactiveLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18012CCE4 (-Stop@-$ActivityBase@VCortanaProactiveLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCortanaExperienceManager::GetCortanaEntryPointAndArgs(
        CCortanaExperienceManager *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        char a4,
        HSTRING *string)
{
  __int64 v6; // r14
  const wchar_t *v8; // rdi
  __int64 v9; // rbx
  wchar_t *v10; // rax
  wchar_t *v11; // rax
  HRESULT v12; // eax
  unsigned __int32 v13; // ebx
  _QWORD v15[40]; // [rsp+30h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v6 = a3;
  CortanaProactiveTelemetry::CortanaExperienceManager_GetCortanaEntryPointAndArgs::Start<>(v15);
  v8 = (const wchar_t *)L"Unknown";
  LODWORD(v9) = 7;
  if ( a2 )
  {
    if ( a4 )
    {
      v8 = L"StartButton";
      LODWORD(v9) = 11;
    }
    else
    {
      v10 = wcsstr(a2, L"QuerySource=");
      v8 = v10;
      if ( v10 )
      {
        v8 = v10 + 12;
        if ( v10 + 12 <= &a2[v6] )
        {
          v11 = wcsstr(v8, L"&");
          if ( v11 )
          {
            v9 = v11 - v8;
          }
          else
          {
            v9 = -1LL;
            do
              ++v9;
            while ( v8[v9] );
          }
        }
      }
    }
  }
  v12 = WindowsCreateString((PCNZWCH)v8, v9, string);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCBF,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v12,
      -2);
  }
  else
  {
    wil::ActivityBase<CortanaProactiveLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v15);
    v13 = 0;
  }
  CortanaProactiveTelemetry::CortanaExperienceManager_GetCortanaEntryPointAndArgs::~CortanaExperienceManager_GetCortanaEntryPointAndArgs((CortanaProactiveTelemetry::CortanaExperienceManager_GetCortanaEntryPointAndArgs *)v15);
  return v13;
}
