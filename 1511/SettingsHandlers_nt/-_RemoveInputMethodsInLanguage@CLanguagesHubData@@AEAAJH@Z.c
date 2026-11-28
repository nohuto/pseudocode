/*
 * XREFs of ?_RemoveInputMethodsInLanguage@CLanguagesHubData@@AEAAJH@Z @ 0x18022BA48
 * Callers:
 *     ?RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18011E7B8 (-RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800091E0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180020198 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1801753F0 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ??$_FindHiddenKeyboardIDForImeLanguage@$0BAF@@CLanguagesHubData@@AEAAJPEBGAEAY0BAF@G@Z @ 0x18022AD68 (--$_FindHiddenKeyboardIDForImeLanguage@$0BAF@@CLanguagesHubData@@AEAAJPEBGAEAY0BAF@G@Z.c)
 *     ?CheckAndResetOverrideInputMethod@@YAJPEBG@Z @ 0x18022D3D4 (-CheckAndResetOverrideInputMethod@@YAJPEBG@Z.c)
 *     ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18022D6BC (-GetInstalledInputMethodsList@@YAJPEBGPEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CLanguagesHubData::_RemoveInputMethodsInLanguage(CLanguagesHubData *this, int a2)
{
  __int64 v3; // r14
  _QWORD *v4; // rcx
  int InstalledInputMethodsList; // r12d
  unsigned __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // rbx
  PCWSTR v11; // rax
  PCWSTR v12; // rax
  _QWORD *v13; // rcx
  unsigned int v14; // r13d
  __int64 v15; // rcx
  unsigned __int16 *v16; // r12
  __int64 v17; // rbx
  __int64 v18; // rcx
  const WCHAR *v19; // rsi
  __int64 v20; // rbx
  PCWSTR StringRawBuffer; // rax
  PCWSTR v22; // rax
  _QWORD *v23; // rcx
  HSTRING string; // [rsp+28h] [rbp-E0h] BYREF
  HSTRING v26; // [rsp+30h] [rbp-D8h] BYREF
  const WCHAR *v27; // [rsp+38h] [rbp-D0h]
  unsigned __int16 *v28[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v29; // [rsp+50h] [rbp-B8h]
  __int64 v30; // [rsp+58h] [rbp-B0h]
  _QWORD v31[3]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v32[5]; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int16 v33[264]; // [rsp+A8h] [rbp-60h] BYREF

  v30 = -2LL;
  *(_OWORD *)v28 = 0LL;
  v29 = 0LL;
  v3 = 32LL * a2;
  v4 = (_QWORD *)(v3 + *(_QWORD *)this);
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  InstalledInputMethodsList = GetInstalledInputMethodsList(v4, v28);
  LODWORD(string) = InstalledInputMethodsList;
  if ( InstalledInputMethodsList >= 0 )
  {
    v6 = ((char *)v28[1] - (char *)v28[0]) >> 5;
    if ( v6 )
    {
      v14 = 0;
      v15 = 0LL;
      v16 = v28[0];
      do
      {
        v26 = 0LL;
        v17 = v3 + *(_QWORD *)this;
        if ( *(_QWORD *)(v17 + 24) >= 8uLL )
          v17 = *(_QWORD *)v17;
        v18 = 16 * v15;
        v19 = (const WCHAR *)&v16[v18];
        if ( *(_QWORD *)&v16[v18 + 12] < 8uLL )
          v27 = (const WCHAR *)&v16[v18];
        else
          v27 = *(const WCHAR **)v19;
        WindowsDeleteString(v26);
        v26 = 0LL;
        Windows::Internal::StringReference::_ConstructorHelper(
          (Windows::Internal::StringReference *)v31,
          (const WCHAR *)v17);
        v20 = v31[0];
        Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v32, v27);
        if ( (int)TransformInputMethodsForLanguage(v32[0], v20, &v26) >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(v26, 0LL);
          if ( (unsigned int)InstallLayoutOrTip(StringRawBuffer, 1LL) )
          {
            v22 = WindowsGetStringRawBuffer(v26, 0LL);
            v23 = (_QWORD *)(v3 + *(_QWORD *)this);
            if ( v23[3] >= 8uLL )
              v23 = (_QWORD *)*v23;
            RemoveUserLanguageInputMethods(v23, 59LL, v22);
            if ( *((_QWORD *)v19 + 3) >= 8uLL )
              v19 = *(const WCHAR **)v19;
            CheckAndResetOverrideInputMethod(v19);
          }
        }
        Windows::Internal::String::~String(&v26);
        v15 = ++v14;
      }
      while ( v14 < v6 );
      InstalledInputMethodsList = (int)string;
    }
    else
    {
      memset_0(v33, 0, 0x20AuLL);
      v8 = v3 + *(_QWORD *)this;
      if ( *(_QWORD *)(v8 + 24) >= 8uLL )
        v8 = *(_QWORD *)v8;
      if ( (int)CLanguagesHubData::_FindHiddenKeyboardIDForImeLanguage<261>(
                  v7,
                  (const unsigned __int16 *)v8,
                  (char *)v33) >= 0 )
      {
        string = 0LL;
        v9 = v3 + *(_QWORD *)this;
        if ( *(_QWORD *)(v9 + 24) >= 8uLL )
          v9 = *(_QWORD *)v9;
        WindowsDeleteString(string);
        string = 0LL;
        Windows::Internal::StringReference::_ConstructorHelper(
          (Windows::Internal::StringReference *)v32,
          (const WCHAR *)v9);
        v10 = v32[0];
        Windows::Internal::StringReference::_ConstructorHelper(
          (Windows::Internal::StringReference *)v31,
          (const WCHAR *)v33);
        InstalledInputMethodsList = TransformInputMethodsForLanguage(v31[0], v10, &string);
        if ( InstalledInputMethodsList >= 0 )
        {
          v11 = WindowsGetStringRawBuffer(string, 0LL);
          if ( (unsigned int)InstallLayoutOrTip(v11, 1LL) )
          {
            v12 = WindowsGetStringRawBuffer(string, 0LL);
            v13 = (_QWORD *)(v3 + *(_QWORD *)this);
            if ( v13[3] >= 8uLL )
              v13 = (_QWORD *)*v13;
            RemoveUserLanguageInputMethods(v13, 59LL, v12);
          }
        }
        Windows::Internal::String::~String(&string);
      }
    }
  }
  std::vector<std::wstring const>::_Tidy((void **)v28);
  return (unsigned int)InstalledInputMethodsList;
}
