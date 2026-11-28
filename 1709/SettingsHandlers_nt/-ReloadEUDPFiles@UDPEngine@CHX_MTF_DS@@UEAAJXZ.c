/*
 * XREFs of ?ReloadEUDPFiles@UDPEngine@CHX_MTF_DS@@UEAAJXZ @ 0x180234DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014A78 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ?LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UDPTableType@2@@Z @ 0x1800387F4 (-LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18004B0F8 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18004DE1C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindClose@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180233EC8 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-FindClose@@YA.c)
 *     ?Dispose@UdpFileMapping@CHX_MTF_DS@@QEAAXXZ @ 0x180235FCC (-Dispose@UdpFileMapping@CHX_MTF_DS@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CHX_MTF_DS::UDPEngine::ReloadEUDPFiles(CHX_MTF_DS::UDPEngine *this)
{
  const WCHAR *v2; // r12
  const WCHAR *v3; // rcx
  unsigned int v4; // r14d
  const WCHAR *v5; // rsi
  const WCHAR *v6; // rcx
  char *FirstFileW; // rdi
  __int64 v8; // rcx
  std::_Ref_count_base *v9; // rcx
  const WCHAR *v10; // rcx
  const char *v11; // r9
  __int64 v12; // rdx
  const WCHAR *v13; // rdx
  const WCHAR *v14; // rcx
  const WCHAR *v15; // rcx
  HANDLE v16; // rbx
  int LastError; // ebx
  int v18; // eax
  int v20[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v21; // [rsp+30h] [rbp-D8h] BYREF
  void *v22[2]; // [rsp+38h] [rbp-D0h] BYREF
  _WIN32_FIND_DATAW v23; // [rsp+48h] [rbp-C0h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+298h] [rbp+190h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+520h] [rbp+418h]

  v22[1] = (void *)-2LL;
  (*(void (__fastcall **)(CHX_MTF_DS::UDPEngine *))(*(_QWORD *)this + 184LL))(this);
  memset_0(&v23, 0, sizeof(v23));
  memset_0(&FindFileData, 0, sizeof(FindFileData));
  v2 = (const WCHAR *)((char *)this + 56);
  if ( *((_QWORD *)this + 10) < 8uLL )
    v3 = (const WCHAR *)((char *)this + 56);
  else
    v3 = *(const WCHAR **)v2;
  v22[0] = FindFirstFileW(v3, &FindFileData);
  if ( v22[0] != (void *)-1LL )
  {
    v5 = (const WCHAR *)((char *)this + 88);
    if ( *((_QWORD *)this + 14) < 8uLL )
      v6 = (const WCHAR *)((char *)this + 88);
    else
      v6 = *(const WCHAR **)v5;
    FirstFileW = (char *)FindFirstFileW(v6, &v23);
    *(_QWORD *)v20 = FirstFileW;
    v4 = 0;
    if ( FirstFileW != (char *)-1LL
      && v23.ftLastWriteTime.dwHighDateTime == FindFileData.ftLastWriteTime.dwHighDateTime
      && v23.ftLastWriteTime.dwLowDateTime == FindFileData.ftLastWriteTime.dwLowDateTime )
    {
      goto LABEL_50;
    }
    if ( (__int64)(*((_QWORD *)this + 2) - *((_QWORD *)this + 1)) >> 4 != *((_DWORD *)this + 12) )
      goto LABEL_22;
    CHX_MTF_DS::UdpFileMapping::Dispose((CHX_MTF_DS::UdpFileMapping *)(*(_QWORD *)(*((_QWORD *)this + 2) - 16LL) + 24LL));
    v8 = *((_QWORD *)this + 2);
    if ( *((_QWORD *)this + 1) != v8 )
    {
      v9 = *(std::_Ref_count_base **)(v8 - 8);
      if ( v9 )
        std::_Ref_count_base::_Decref(v9);
      *((_QWORD *)this + 2) -= 16LL;
    }
    v10 = *((_QWORD *)this + 14) < 8uLL ? (const WCHAR *)((char *)this + 88) : *(const WCHAR **)v5;
    if ( DeleteFileW(v10) )
    {
LABEL_22:
      if ( *((_QWORD *)this + 14) < 8uLL )
        v13 = (const WCHAR *)((char *)this + 88);
      else
        v13 = *(const WCHAR **)v5;
      if ( *((_QWORD *)this + 10) < 8uLL )
        v14 = (const WCHAR *)((char *)this + 56);
      else
        v14 = *(const WCHAR **)v2;
      if ( CopyFileW(v14, v13, 0) )
      {
        CHX_MTF_DS::UDPEngine::LoadUDPLexicon((__int64)this, (__int64)this + 88, 3u);
        if ( *((_QWORD *)this + 14) < 8uLL )
          v15 = (const WCHAR *)((char *)this + 88);
        else
          v15 = *(const WCHAR **)v5;
        v16 = FindFirstFileW(v15, &v23);
        if ( (unsigned __int64)(FirstFileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        {
          LOBYTE(v20[0]) = 0;
          v20[1] = GetLastError();
          FindClose(FirstFileW);
          wil::last_error_context::~last_error_context((wil::last_error_context *)v20);
        }
        *(_QWORD *)v20 = v16;
        v21 = -1LL;
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>((void **)&v21);
        if ( v16 != (HANDLE)-1LL
          && v23.ftLastWriteTime.dwHighDateTime == FindFileData.ftLastWriteTime.dwHighDateTime
          && v23.ftLastWriteTime.dwLowDateTime == FindFileData.ftLastWriteTime.dwLowDateTime )
        {
          goto LABEL_45;
        }
        if ( *((_QWORD *)this + 10) >= 8uLL )
          v2 = *(const WCHAR **)v2;
        if ( *((_QWORD *)this + 14) >= 8uLL )
          v5 = *(const WCHAR **)v5;
        if ( CopyFileW(v5, v2, 0) )
        {
LABEL_45:
          if ( *((_QWORD *)this + 1) == *((_QWORD *)this + 2) )
          {
            LastError = 1;
          }
          else
          {
            v18 = (*(__int64 (__fastcall **)(CHX_MTF_DS::UDPEngine *))(*(_QWORD *)this + 176LL))(this);
            LastError = v18;
            if ( v18 >= 0 )
            {
LABEL_50:
              wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>((void **)v20);
              goto LABEL_51;
            }
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x8D,
              (__int64)"mincore\\textinput\\dev\\mtf\\datasources\\chx\\advancedds\\lib\\udpengine.cpp",
              (const char *)(unsigned int)v18);
          }
LABEL_49:
          v4 = LastError;
          goto LABEL_50;
        }
        v12 = 133LL;
      }
      else
      {
        v12 = 124LL;
      }
    }
    else
    {
      v12 = 122LL;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v12,
                  (__int64)"mincore\\textinput\\dev\\mtf\\datasources\\chx\\advancedds\\lib\\udpengine.cpp",
                  v11);
    goto LABEL_49;
  }
  v4 = 0;
LABEL_51:
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>(v22);
  return v4;
}
