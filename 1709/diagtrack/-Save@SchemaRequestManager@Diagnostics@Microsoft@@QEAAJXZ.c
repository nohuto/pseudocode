/*
 * XREFs of ?Save@SchemaRequestManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800602C8
 * Callers:
 *     ?UninitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180069C84 (-UninitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x180007BC4 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x180031760 (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$cha.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18003B024 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800606C8 (-WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV-$basic_string@GU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::SchemaRequestManager::Save(__int64 **this)
{
  struct _Mtx_internal_imp_t *v2; // rsi
  int v3; // eax
  int v4; // ebx
  int v5; // eax
  const char *v6; // r9
  __int64 result; // rax
  __int64 *v8; // r12
  __int64 *v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // r13
  const unsigned __int16 *v12; // r15
  const unsigned __int16 *v13; // rdx
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v15; // rax
  unsigned __int64 v16; // r8
  Microsoft::Diagnostics::WideStringStream *v17; // rax
  Microsoft::Diagnostics::WideStringStream *v18; // rax
  const unsigned __int16 *v19; // rdx
  Microsoft::Diagnostics::WideStringStream *v20; // rax
  Microsoft::Diagnostics::WideStringStream *v21; // rax
  Microsoft::Diagnostics::WideStringStream *v22; // rax
  __int64 *v23; // rax
  __int64 *i; // rax
  _QWORD *v25; // rcx
  int v26; // eax
  unsigned int v27; // ebx
  int v28; // eax
  int v29; // eax
  _QWORD v30[4]; // [rsp+30h] [rbp-B8h] BYREF
  WCHAR v31[16]; // [rsp+50h] [rbp-98h] BYREF
  _BYTE v32[48]; // [rsp+70h] [rbp-78h] BYREF
  char v33[32]; // [rsp+A0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  try
  {
    v2 = (struct _Mtx_internal_imp_t *)(this + 2);
    v3 = _Mtx_lock((_Mtx_t)(this + 2));
    if ( v3 )
      std::_Throw_C_error(v3);
    std::wstring::wstring((char *)v31, L"%diagtrackstorageroot%\\");
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v31, 0LL);
    std::wstring::wstring(v33, L"VortexSchemaRequests.dat");
    v4 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern((__int64)v31, (__int64)v33);
    std::wstring::_Tidy_deallocate((__int64)v33);
    if ( v4 >= 0 )
    {
      std::wstring::wstring((char *)v30, L"%diagtrackstorageroot%\\VortexSchemaRequests.dat");
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v30, 0LL);
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v32);
      v8 = *this;
      v9 = (__int64 *)**this;
      while ( v9 != v8 )
      {
        v10 = v9[8];
        v11 = v9[9];
        while ( v10 != v11 )
        {
          v12 = L"true";
          if ( !*(_BYTE *)v10 )
            v12 = L"false";
          v13 = (const unsigned __int16 *)(v9 + 4);
          if ( (unsigned __int64)v9[7] >= 8 )
            v13 = (const unsigned __int16 *)v9[4];
          appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                       (Microsoft::Diagnostics::WideStringStream *)v32,
                       v13,
                       v9[6]);
          v15 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, L",", 1uLL);
          v16 = -1LL;
          do
            ++v16;
          while ( v12[v16] );
          v17 = Microsoft::Diagnostics::WideStringStream::AppendString(v15, v12, v16);
          v18 = Microsoft::Diagnostics::WideStringStream::AppendString(v17, L",", 1uLL);
          v19 = (const unsigned __int16 *)(v10 + 8);
          if ( *(_QWORD *)(v10 + 32) >= 8uLL )
            v19 = *(const unsigned __int16 **)v19;
          v20 = Microsoft::Diagnostics::WideStringStream::AppendString(v18, v19, *(_QWORD *)(v10 + 24));
          v21 = Microsoft::Diagnostics::WideStringStream::AppendString(v20, L",", 1uLL);
          v22 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(v21);
          Microsoft::Diagnostics::WideStringStream::AppendString(v22, L"\r\n", 2uLL);
          v10 += 48LL;
        }
        if ( !*((_BYTE *)v9 + 25) )
        {
          v23 = (__int64 *)v9[2];
          if ( *((_BYTE *)v23 + 25) )
          {
            for ( i = (__int64 *)v9[1]; !*((_BYTE *)i + 25) && v9 == (__int64 *)i[2]; i = (__int64 *)i[1] )
              v9 = i;
            v9 = i;
          }
          else
          {
            do
            {
              v9 = v23;
              v23 = (__int64 *)*v23;
            }
            while ( !*((_BYTE *)v23 + 25) );
          }
        }
      }
      v25 = v30;
      if ( v30[3] >= 8uLL )
        v25 = (_QWORD *)v30[0];
      v26 = Microsoft::Diagnostics::Utils::FileSystem::WriteStringToFile(v25, v32);
      v27 = v26;
      if ( v26 >= 0 )
      {
        std::wstring::_Tidy_deallocate((__int64)v32);
        std::wstring::_Tidy_deallocate((__int64)v30);
        std::wstring::_Tidy_deallocate((__int64)v31);
        v29 = _Mtx_unlock(v2);
        if ( v29 )
          std::_Throw_C_error(v29);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x90,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\schemarequestmanager.cpp",
          (const char *)(unsigned int)v26);
        std::wstring::_Tidy_deallocate((__int64)v32);
        std::wstring::_Tidy_deallocate((__int64)v30);
        std::wstring::_Tidy_deallocate((__int64)v31);
        v28 = _Mtx_unlock(v2);
        if ( v28 )
          std::_Throw_C_error(v28);
        result = v27;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x7F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\schemarequestmanager.cpp",
        (const char *)(unsigned int)v4);
      std::wstring::_Tidy_deallocate((__int64)v31);
      v5 = _Mtx_unlock(v2);
      if ( v5 )
        std::_Throw_C_error(v5);
      result = (unsigned int)v4;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x94,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\schemarequestmanager.cpp",
                           v6);
  }
  return result;
}
