/*
 * XREFs of ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x1804CFA10
 * Callers:
 *     ?InternalResumeRT@CRebuildSessionTask@@UEAAJXZ @ 0x1804CF1E0 (-InternalResumeRT@CRebuildSessionTask@@UEAAJXZ.c)
 * Callees:
 *     ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x18008BDAC (-Initialize@CUACount@@QEAAJPEAVIUASession@@@Z.c)
 *     ?LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x18008BE04 (-LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x18008CD28 (-_LoadSession@CUADBLog@@IEAAJXZ.c)
 *     ?_UnlockLong@CUADBLog@@IEAAJXZ @ 0x18008CDC4 (-_UnlockLong@CUADBLog@@IEAAJXZ.c)
 *     ?_LockLong@CUADBLog@@IEAAXXZ @ 0x18008CEB0 (-_LockLong@CUADBLog@@IEAAXXZ.c)
 *     ?_EnumCountObjects@CUADBLog@@IEAAJPEAV?$CDPALocalMem@G@@@Z @ 0x18008CF20 (-_EnumCountObjects@CUADBLog@@IEAAJPEAV-$CDPALocalMem@G@@@Z.c)
 *     ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x18008D0B8 (-_SaveSession@CUADBLog@@IEAAJXZ.c)
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x18008D640 (-_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z.c)
 *     ?SetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEBUSNMaxEntry@@@Z @ 0x18008E6D0 (-SetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEBUSNMaxEntry@@@Z.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x1800F0BCC (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CUADBLog::_RebuildSessionSlow(__int64 SecuritySet)
{
  const struct FNNRW3 *v2; // rdx
  int v3; // esi
  unsigned int v4; // edi
  int v5; // eax
  int v6; // r15d
  HDPA v7; // rbx
  __int64 v8; // r12
  int v9; // eax
  const struct FNNRW3 *v10; // rdx
  char *v11; // rdi
  __int64 i; // rcx
  struct _DPA *v13; // rdi
  HDPA hdpa[2]; // [rsp+20h] [rbp-E0h] BYREF
  _OWORD v16[34]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+250h] [rbp+150h] BYREF
  unsigned __int16 *v18; // [rsp+258h] [rbp+158h]
  _BYTE v19[16]; // [rsp+260h] [rbp+160h] BYREF
  char v20; // [rsp+270h] [rbp+170h] BYREF
  int v21; // [rsp+298h] [rbp+198h]
  int v22; // [rsp+2B0h] [rbp+1B0h]

  CUADBLog::_LockLong((CUADBLog *)SecuritySet);
  CUADBLog::_LoadSession((CUADBLog *)SecuritySet, v2);
  v3 = 0;
  memset_0(v16, 0, 0x214uLL);
  v4 = 0;
  do
  {
    if ( v4 >= 3 )
      break;
    v5 = CUASession::SetNMaxCandidate(SecuritySet + 1224, v4++, v16);
    v3 = v5;
  }
  while ( v5 >= 0 );
  if ( v3 >= 0 )
  {
    hdpa[0] = 0LL;
    v6 = 0;
    v3 = CUADBLog::_EnumCountObjects(SecuritySet, hdpa);
    if ( v3 >= 0 )
    {
      v7 = hdpa[0];
      v8 = 0LL;
      do
      {
        if ( v7 )
          v9 = *(_DWORD *)v7;
        else
          v9 = 0;
        if ( v6 >= v9 )
          break;
        v17 = SecuritySet;
        v18 = *(unsigned __int16 **)(v8 + *((_QWORD *)v7 + 1));
        memset_0(v19, 0, 0x48uLL);
        v21 = -1;
        v11 = &v20;
        for ( i = 10LL; i; --i )
        {
          *(_DWORD *)v11 = -1082130432;
          v11 += 4;
        }
        v22 &= 0xFFFFFFF8;
        v3 = CUACount::LoadFrom((CUACount *)v19, v10, (struct NRWINFO *)&v17);
        if ( v3 >= 0 )
        {
          v3 = CUACount::Initialize((CUACount *)v19, (struct IUASession *)(SecuritySet + 1224));
          if ( v3 >= 0 )
            v3 = CUADBLog::_CheckUpdateNMax((CUADBLog *)SecuritySet, (char *)v18, (struct CUACount *)v19);
        }
        ++v6;
        v8 += 8LL;
      }
      while ( v3 >= 0 );
      if ( v3 >= 0 )
        CUADBLog::_SaveSession((CUADBLog *)SecuritySet);
    }
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(hdpa);
    v13 = hdpa[0];
    if ( hdpa[0] && !IsProcessShutdownInProgress() )
    {
      g_pfn_DPA_DestroyCallback(
        v13,
        (PFNDAENUMCALLBACK)CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::_StandardDestroyCB,
        0LL);
      DPA_Destroy(0LL);
    }
  }
  CUADBLog::_UnlockLong(SecuritySet);
  return (unsigned int)v3;
}
