/*
 * XREFs of ?Save@CSchemaRequestManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D9E64
 * Callers:
 *     ?UninitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5710 (-UninitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x180076B24 (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$cha.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800D2B14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800DA264 (-WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV-$basic_string@GU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::CSchemaRequestManager::Save(__int64 **this)
{
  struct _Mtx_internal_imp_t *v2; // rsi
  int v3; // eax
  int v4; // ebx
  int v5; // eax
  const char *v6; // r9
  __int64 result; // rax
  __int64 *v8; // r14
  __int64 *v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // r15
  unsigned __int16 *v12; // r13
  unsigned __int16 *v13; // rdx
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v15; // rax
  unsigned __int64 v16; // r8
  Microsoft::Diagnostics::CWideStringStream *v17; // rax
  Microsoft::Diagnostics::CWideStringStream *v18; // rax
  unsigned __int16 *v19; // rdx
  Microsoft::Diagnostics::CWideStringStream *v20; // rax
  Microsoft::Diagnostics::CWideStringStream *v21; // rax
  Microsoft::Diagnostics::CWideStringStream *v22; // rax
  __int64 *v23; // rax
  __int64 *i; // rax
  const void **v25; // rcx
  int v26; // eax
  unsigned int v27; // ebx
  int v28; // eax
  int v29; // eax
  const void *v30[4]; // [rsp+30h] [rbp-B8h] BYREF
  const void *Src[4]; // [rsp+50h] [rbp-98h] BYREF
  _BYTE v32[48]; // [rsp+70h] [rbp-78h] BYREF
  const void *v33[4]; // [rsp+A0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  try
  {
    v2 = (struct _Mtx_internal_imp_t *)(this + 2);
    v3 = _Mtx_lock((_Mtx_t)(this + 2));
    if ( v3 )
      std::_Throw_C_error(v3);
    std::wstring::wstring(Src, L"%diagtrackstorageroot%\\");
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((char *)Src);
    std::wstring::wstring(v33, L"VortexSchemaRequests.dat");
    v4 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(Src, v33);
    std::wstring::_Tidy_deallocate_only((__int64)v33);
    if ( v4 >= 0 )
    {
      std::wstring::wstring(v30, L"%diagtrackstorageroot%\\VortexSchemaRequests.dat");
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((char *)v30);
      Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v32);
      v8 = *this;
      v9 = (__int64 *)*v8;
      while ( v9 != v8 )
      {
        v10 = v9[8];
        v11 = v9[9];
        while ( v10 != v11 )
        {
          v12 = L"true";
          if ( !*(_BYTE *)v10 )
            v12 = L"false";
          if ( (unsigned __int64)v9[7] < 8 )
            v13 = (unsigned __int16 *)(v9 + 4);
          else
            v13 = (unsigned __int16 *)v9[4];
          appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                       (Microsoft::Diagnostics::CWideStringStream *)v32,
                       v13,
                       v9[6]);
          v15 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L",", 1uLL);
          v16 = -1LL;
          do
            ++v16;
          while ( v12[v16] );
          v17 = Microsoft::Diagnostics::CWideStringStream::AppendString(v15, v12, v16);
          v18 = Microsoft::Diagnostics::CWideStringStream::AppendString(v17, L",", 1uLL);
          v19 = (unsigned __int16 *)(v10 + 8);
          if ( *(_QWORD *)(v10 + 32) >= 8uLL )
            v19 = *(unsigned __int16 **)v19;
          v20 = Microsoft::Diagnostics::CWideStringStream::AppendString(v18, v19, *(_QWORD *)(v10 + 24));
          v21 = Microsoft::Diagnostics::CWideStringStream::AppendString(v20, L",", 1uLL);
          v22 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v21);
          Microsoft::Diagnostics::CWideStringStream::AppendString(v22, L"\r\n", 2uLL);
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
      if ( v30[3] >= (const void *)8 )
        v25 = (const void **)v30[0];
      v26 = Microsoft::Diagnostics::Utils::FileSystem::WriteStringToFile(v25, v32);
      v27 = v26;
      if ( v26 >= 0 )
      {
        std::wstring::_Tidy_deallocate_only((__int64)v32);
        std::wstring::_Tidy_deallocate_only((__int64)v30);
        std::wstring::_Tidy_deallocate_only((__int64)Src);
        v29 = _Mtx_unlock(v2);
        if ( v29 )
          std::_Throw_C_error(v29);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x9D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\schemarequestmanager.cpp",
          (const char *)(unsigned int)v26);
        std::wstring::_Tidy_deallocate_only((__int64)v32);
        std::wstring::_Tidy_deallocate_only((__int64)v30);
        std::wstring::_Tidy_deallocate_only((__int64)Src);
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
        (void *)0x8C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\schemarequestmanager.cpp",
        (const char *)(unsigned int)v4);
      std::wstring::_Tidy_deallocate_only((__int64)Src);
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
                           (void *)0xA1,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\schemarequestmanager.cpp",
                           v6);
  }
  return result;
}
