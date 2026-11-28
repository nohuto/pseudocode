/*
 * XREFs of ?InitializeSqliteApi@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18016C2FC
 * Callers:
 *     ?PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@@Z @ 0x18016CD48 (-PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@DU-$char_tra.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x18009BF2C (-reset@-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::InitializeSqliteApi(HMODULE *this)
{
  HMODULE Library; // rax
  unsigned int v3; // ebx
  void *v4; // rbp
  void *v5; // rbx
  void **v6; // rdi
  void *v7; // rcx
  _QWORD *v8; // rbx
  _QWORD *v9; // rbx
  __int64 v10; // rdx
  _QWORD *v11; // rbx
  _QWORD *v12; // rbx
  _QWORD *v13; // rbx
  _QWORD *v14; // rbx
  _QWORD *v15; // rbx
  _QWORD *v16; // rbx
  _QWORD *v17; // rbx
  _QWORD *v18; // rbx
  _QWORD *v19; // rbx
  _QWORD *v20; // rbx
  _QWORD *v21; // rbx
  _QWORD *v22; // rbx
  _QWORD *v23; // rbx
  void *v24; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v27; // [rsp+40h] [rbp+8h] BYREF

  Library = LoadLibraryExW(L"winsqlite3.dll", 0LL, 0x800u);
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>::reset(
    this,
    Library);
  if ( !*this )
  {
    v3 = -2147024770;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8007007ELL);
    return v3;
  }
  v4 = operator new(0x6C8uLL);
  memset(v4, 0, 0x6C8uLL);
  v5 = v4;
  v6 = (void **)(this + 1);
  if ( this + 1 == (HMODULE *)&v27 )
    goto LABEL_6;
  v7 = *v6;
  v5 = 0LL;
  *v6 = v4;
  if ( v7 )
  {
    operator delete(v7);
LABEL_6:
    if ( v5 )
      operator delete(v5);
  }
  memset(*v6, 0, 0x6C8uLL);
  v8 = *v6;
  v8[70] = GetProcAddress(*this, "sqlite3_open");
  if ( *((_QWORD *)*v6 + 70) )
  {
    v9 = *v6;
    v9[16] = GetProcAddress(*this, "sqlite3_close");
    if ( *((_QWORD *)*v6 + 16) )
    {
      v11 = *v6;
      v11[77] = GetProcAddress(*this, "sqlite3_reset");
      if ( *((_QWORD *)*v6 + 77) )
      {
        v12 = *v6;
        v12[57] = GetProcAddress(*this, "sqlite3_finalize");
        if ( *((_QWORD *)*v6 + 57) )
        {
          v13 = *v6;
          v13[58] = GetProcAddress(*this, "sqlite3_free");
          if ( *((_QWORD *)*v6 + 58) )
          {
            v14 = *v6;
            v14[53] = GetProcAddress(*this, "sqlite3_errmsg");
            if ( *((_QWORD *)*v6 + 53) )
            {
              v15 = *v6;
              v15[183] = GetProcAddress(*this, "sqlite3_errstr");
              if ( *((_QWORD *)*v6 + 183) )
              {
                v16 = *v6;
                v16[116] = GetProcAddress(*this, "sqlite3_prepare_v2");
                if ( *((_QWORD *)*v6 + 116) )
                {
                  v17 = *v6;
                  v17[94] = GetProcAddress(*this, "sqlite3_step");
                  if ( *((_QWORD *)*v6 + 94) )
                  {
                    v18 = *v6;
                    v18[55] = GetProcAddress(*this, "sqlite3_exec");
                    if ( *((_QWORD *)*v6 + 55) )
                    {
                      v19 = *v6;
                      v19[10] = GetProcAddress(*this, "sqlite3_bind_text");
                      if ( *((_QWORD *)*v6 + 10) )
                      {
                        v20 = *v6;
                        v20[5] = GetProcAddress(*this, "sqlite3_bind_int64");
                        if ( *((_QWORD *)*v6 + 5) )
                        {
                          v21 = *v6;
                          v21[28] = GetProcAddress(*this, "sqlite3_column_int");
                          if ( *((_QWORD *)*v6 + 28) )
                          {
                            v22 = *v6;
                            v22[29] = GetProcAddress(*this, "sqlite3_column_int64");
                            if ( *((_QWORD *)*v6 + 29) )
                            {
                              v23 = *v6;
                              v23[36] = GetProcAddress(*this, "sqlite3_column_text");
                              if ( *((_QWORD *)*v6 + 36) )
                                return 0;
                              v10 = 286LL;
                            }
                            else
                            {
                              v10 = 282LL;
                            }
                          }
                          else
                          {
                            v10 = 279LL;
                          }
                        }
                        else
                        {
                          v10 = 276LL;
                        }
                      }
                      else
                      {
                        v10 = 273LL;
                      }
                    }
                    else
                    {
                      v10 = 270LL;
                    }
                  }
                  else
                  {
                    v10 = 267LL;
                  }
                }
                else
                {
                  v10 = 264LL;
                }
              }
              else
              {
                v10 = 261LL;
              }
            }
            else
            {
              v10 = 258LL;
            }
          }
          else
          {
            v10 = 255LL;
          }
        }
        else
        {
          v10 = 252LL;
        }
      }
      else
      {
        v10 = 249LL;
      }
    }
    else
    {
      v10 = 246LL;
    }
  }
  else
  {
    v10 = 243LL;
  }
  v3 = -2147467262;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
    (const char *)0x80004002LL);
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>::reset(
    this,
    0LL);
  v24 = *v6;
  *v6 = 0LL;
  if ( v24 )
    operator delete(v24);
  return v3;
}
