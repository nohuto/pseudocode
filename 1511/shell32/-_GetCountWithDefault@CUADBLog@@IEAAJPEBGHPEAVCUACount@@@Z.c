/*
 * XREFs of ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18008D46C
 * Callers:
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x1800150A8 (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18008C1C0 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18008D578 (-_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x18008E088 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x1804CF068 (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z @ 0x1804CF2C0 (-RenameEntry@CUADBLog@@QEAAJPEBG0@Z.c)
 *     ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z @ 0x1804CF3DC (-SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z.c)
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z @ 0x1804CF4DC (-SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z @ 0x1804CF610 (-SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z.c)
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x1804CF700 (-SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 * Callees:
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x18008BC30 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x18008BDAC (-Initialize@CUACount@@QEAAJPEAVIUASession@@@Z.c)
 *     ?LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x18008BE04 (-LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?GetSessionId@CUASession@@UEAAIXZ @ 0x18008E6C0 (-GetSessionId@CUASession@@UEAAIXZ.c)
 *     ?LoadFrom@CUASession@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x18008E7F4 (-LoadFrom@CUASession@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x18008E860 (-s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CUADBLog::_GetCountWithDefault(
        __int64 SecuritySet,
        const struct FNNRW3 *a2,
        int a3,
        struct CUACount *a4)
{
  int v8; // eax
  const struct FNNRW3 *v9; // rdx
  unsigned int v10; // ebp
  int v11; // eax
  CUASession *v12; // rdi
  int SessionId; // eax
  unsigned int (__fastcall *v15)(CUASession *__hidden); // rsi
  __int64 v16; // rsi
  const struct FNNRW3 *v17; // r8
  BOOL SecuritySeta[2]; // [rsp+20h] [rbp-58h] BYREF
  const unsigned __int16 *v19; // [rsp+28h] [rbp-50h]
  _QWORD v20[2]; // [rsp+30h] [rbp-48h] BYREF

  if ( *(_DWORD *)(SecuritySet + 1220) )
  {
    v16 = SecuritySet + 1224;
    v20[0] = SecuritySet;
    v20[1] = L"UEME_CTLSESSION";
    if ( CUASession::LoadFrom((CUASession *)(SecuritySet + 1224), a2, (struct NRWINFO *)v20) < 0
      && (*(_BYTE *)(v16 + 1620) & 1) == 0 )
    {
      memset_0((void *)(v16 + 8), 0, 0x64CuLL);
      *(_DWORD *)(v16 + 1620) |= 3u;
    }
    *(_DWORD *)(SecuritySet + 1220) = 0;
  }
  *(_QWORD *)SecuritySeta = SecuritySet;
  v19 = (const unsigned __int16 *)a2;
  if ( CUADBLog::s_Nrw3Info == (LPWSTR)CUADBLog::s_Read )
    v8 = CUADBLog::s_Read(a4, 0x48u, (struct NRWINFO *)SecuritySeta);
  else
    v8 = ((__int64 (__fastcall *)(void *, unsigned int, struct NRWINFO *))CUADBLog::s_Nrw3Info)(
           a4,
           0x48u,
           (struct NRWINFO *)SecuritySeta);
  if ( v8 >= 0 )
    *((_DWORD *)a4 + 20) |= 1u;
  v10 = 0;
  if ( v8 < 0 )
  {
    v10 = 1;
    if ( a3 )
    {
      v19 = L"UEME_CTLCUACount:ctor";
      if ( (int)CUACount::LoadFrom(a4, v9, (struct NRWINFO *)SecuritySeta) < 0 )
      {
        CUACount::Initialize(a4, (struct IUASession *)(SecuritySet + 1224));
        *(_DWORD *)a4 = -1;
        CUACount::SaveTo(a4, 1, v17, (struct NRWINFO *)SecuritySeta);
      }
    }
  }
  v11 = *((_DWORD *)a4 + 20);
  v12 = (CUASession *)(SecuritySet + 1224);
  *((_QWORD *)a4 + 9) = v12;
  if ( (v11 & 1) == 0 )
  {
    *((_DWORD *)a4 + 1) = 0;
    *((_DWORD *)a4 + 2) = 0;
    *((_DWORD *)a4 + 3) = 0;
    *((_DWORD *)a4 + 17) = 0;
    *((_DWORD *)a4 + 20) = v11 | 1;
    *(_DWORD *)a4 = -1;
  }
  SessionId = *(_DWORD *)a4;
  if ( *(_DWORD *)a4 == -1 )
    *((_DWORD *)a4 + 20) |= 2u;
  if ( SessionId < 0 )
  {
    v15 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v12 + 8LL);
    if ( v15 == CUASession::GetSessionId )
      SessionId = CUASession::GetSessionId(v12);
    else
      SessionId = v15(v12);
  }
  *(_DWORD *)a4 = SessionId;
  return v10;
}
