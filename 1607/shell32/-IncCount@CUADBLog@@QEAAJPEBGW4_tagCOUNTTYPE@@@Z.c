/*
 * XREFs of ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x180098898
 * Callers:
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18009A650 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x180098064 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?UpdateFileTime@CUACount@@QEAAXXZ @ 0x1800980B4 (-UpdateFileTime@CUACount@@QEAAXXZ.c)
 *     ?IncCount@CUACount@@QEAAXW4_tagCOUNTTYPE@@@Z @ 0x180098100 (-IncCount@CUACount@@QEAAXW4_tagCOUNTTYPE@@@Z.c)
 *     ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x18009816C (-Initialize@CUACount@@QEAAJPEAVIUASession@@@Z.c)
 *     ?LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x1800981E4 (-LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x1800983D0 (-s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x180099400 (-_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z.c)
 *     ?s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x18009AD10 (-s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CRebuildSessionTask_Create@@YAPEAVCRebuildSessionTask@@PEAVCUADBLog@@@Z @ 0x1804D2598 (-CRebuildSessionTask_Create@@YAPEAVCRebuildSessionTask@@PEAVCUADBLog@@@Z.c)
 */

__int64 __fastcall CUADBLog::IncCount(__int64 a1, const unsigned __int16 *a2, int a3)
{
  _RTL_CRITICAL_SECTION *v3; // r12
  int v7; // esi
  __int64 v8; // rcx
  char *v9; // rdi
  int v10; // eax
  const struct FNNRW3 *v11; // rdx
  __int64 v12; // rdi
  int v13; // eax
  unsigned int v14; // edx
  void *v15; // rcx
  int v16; // eax
  void *v18; // rcx
  int v19; // eax
  const struct FNNRW3 *v20; // r8
  struct CRebuildSessionTask *v21; // rbx
  __int64 v22; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-69h] BYREF
  const unsigned __int16 *v24; // [rsp+38h] [rbp-61h]
  LPCWCH v25; // [rsp+40h] [rbp-59h] BYREF
  const unsigned __int16 *v26; // [rsp+48h] [rbp-51h]
  _QWORD v27[2]; // [rsp+50h] [rbp-49h] BYREF
  _DWORD v28[4]; // [rsp+60h] [rbp-39h] BYREF
  char v29; // [rsp+70h] [rbp-29h] BYREF
  int v30; // [rsp+98h] [rbp-1h]
  int v31; // [rsp+B0h] [rbp+17h]

  v3 = (_RTL_CRITICAL_SECTION *)(a1 + 48);
  v7 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  if ( !TryEnterCriticalSection((LPCRITICAL_SECTION)(a1 + 8)) )
    goto LABEL_25;
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  memset_0(v28, 0, 0x48uLL);
  v30 = -1;
  v8 = 10LL;
  v9 = &v29;
  while ( v8 )
  {
    *(_DWORD *)v9 = -1082130432;
    v9 += 4;
    --v8;
  }
  v31 &= 0xFFFFFFF8;
  if ( *(_DWORD *)(a1 + 1220) )
  {
    v26 = L"UEME_CTLSESSION";
    v18 = (void *)(a1 + 1232);
    v25 = (LPCWCH)a1;
    if ( (__int64 (__fastcall *)(void *, DWORD, LPCWCH *))CUADBLog::s_Nrw3Info == CUADBLog::s_Read )
      v19 = CUADBLog::s_Read(v18, 0x64Cu, &v25);
    else
      v19 = CUADBLog::s_Nrw3Info(v18, 1612LL, &v25);
    if ( v19 < 0 )
    {
      if ( (*(_BYTE *)(a1 + 2844) & 1) == 0 )
      {
        memset_0((void *)(a1 + 1232), 0, 0x64CuLL);
        *(_DWORD *)(a1 + 2844) |= 3u;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 2844) |= 1u;
    }
    *(_DWORD *)(a1 + 1220) = 0;
  }
  ppv = (LPVOID)a1;
  v24 = a2;
  if ( (__int64 (__fastcall *)(void *, DWORD, LPCWCH *))CUADBLog::s_Nrw3Info == CUADBLog::s_Read )
    v10 = CUADBLog::s_Read(v28, 0x48u, (LPCWCH *)&ppv);
  else
    v10 = CUADBLog::s_Nrw3Info(v28, 72LL, &ppv);
  if ( v10 < 0 )
  {
    v24 = L"UEME_CTLCUACount:ctor";
    if ( (int)CUACount::LoadFrom((CUACount *)v28, v11, (struct NRWINFO *)&ppv) < 0 )
    {
      CUACount::Initialize((CUACount *)v28, (struct IUASession *)(a1 + 1224));
      v28[0] = -1;
      CUACount::SaveTo((CUACount *)v28, 1, v20, (struct NRWINFO *)&ppv);
    }
  }
  else
  {
    v31 |= 1u;
  }
  v12 = a1 + 1224;
  CUACount::Initialize((CUACount *)v28, (struct IUASession *)(a1 + 1224));
  CUACount::IncCount((__int64)v28, a3);
  if ( !a3 )
    CUACount::UpdateFileTime((CUACount *)v28);
  CUADBLog::_CheckUpdateNMax((CUADBLog *)a1, a2, (struct CUACount *)v28);
  v27[1] = a2;
  v27[0] = a1;
  if ( (v31 & 4) == 0 || !off_1806B8E30 )
  {
    if ( off_1806B8E28[0] == CUADBLog::s_Write )
      v13 = CUADBLog::s_Write(v28, 0x48u, (struct NRWINFO *)v27);
    else
      v13 = off_1806B8E28[0](v28, 72u, (struct NRWINFO *)v27);
    v7 = v13;
    goto LABEL_16;
  }
  v7 = off_1806B8E30(v28, 0x48u, (struct NRWINFO *)v27);
  if ( v7 >= 0 )
  {
    v31 &= ~4u;
LABEL_16:
    if ( v7 < 0 )
      goto LABEL_25;
    v31 &= ~2u;
  }
  if ( v7 >= 0 )
  {
    v14 = *(_DWORD *)(a1 + 2844);
    v26 = L"UEME_CTLSESSION";
    v25 = (LPCWCH)a1;
    *(_DWORD *)(a1 + 2844) = v14 & 0xFFFFFFFB;
    if ( ((v14 >> 2) & 1) != 0 )
    {
      v21 = CRebuildSessionTask_Create((struct CUADBLog *)a1);
      if ( v21 )
      {
        if ( CoCreateInstance(
               &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
               0LL,
               1u,
               &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
               &ppv) >= 0 )
        {
          if ( (*(int (__fastcall **)(LPVOID, struct CRebuildSessionTask *, GUID *, _QWORD, int))(*(_QWORD *)ppv + 24LL))(
                 ppv,
                 v21,
                 &CLSID_RebuildSessionTaskTOID,
                 0LL,
                 0x10000000) >= 0
            && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          {
            TemplateEventDescriptor(v22, &Shell32_UA_RebuildSessionScheduled_Info);
          }
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        (*(void (__fastcall **)(struct CRebuildSessionTask *))(*(_QWORD *)v21 + 16LL))(v21);
      }
    }
    if ( (*(_BYTE *)(v12 + 1620) & 2) != 0 )
    {
      v15 = (void *)(v12 + 8);
      if ( off_1806B8E28[0] == CUADBLog::s_Write )
        v16 = CUADBLog::s_Write(v15, 0x64Cu, (struct NRWINFO *)&v25);
      else
        v16 = off_1806B8E28[0](v15, 1612u, (struct NRWINFO *)&v25);
      if ( v16 >= 0 )
        *(_DWORD *)(v12 + 1620) &= ~2u;
    }
  }
LABEL_25:
  LeaveCriticalSection(v3);
  return (unsigned int)v7;
}
