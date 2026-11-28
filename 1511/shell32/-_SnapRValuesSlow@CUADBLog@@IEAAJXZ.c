/*
 * XREFs of ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x1804CFD0C
 * Callers:
 *     ?InternalResumeRT@CSnapRTask@@UEAAJXZ @ 0x1804CF250 (-InternalResumeRT@CSnapRTask@@UEAAJXZ.c)
 * Callees:
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x18008BC30 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x18008BDAC (-Initialize@CUACount@@QEAAJPEAVIUASession@@@Z.c)
 *     ?LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x18008BE04 (-LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x18008CD28 (-_LoadSession@CUADBLog@@IEAAJXZ.c)
 *     ?_UnlockLong@CUADBLog@@IEAAJXZ @ 0x18008CDC4 (-_UnlockLong@CUADBLog@@IEAAJXZ.c)
 *     ?_LockLong@CUADBLog@@IEAAXXZ @ 0x18008CEB0 (-_LockLong@CUADBLog@@IEAAXXZ.c)
 *     ?_EnumCountObjects@CUADBLog@@IEAAJPEAV?$CDPALocalMem@G@@@Z @ 0x18008CF20 (-_EnumCountObjects@CUADBLog@@IEAAJPEAV-$CDPALocalMem@G@@@Z.c)
 *     ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x18008D0B8 (-_SaveSession@CUADBLog@@IEAAJXZ.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x1800F0BCC (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?Snap_r0_Value@CUACount@@QEAAXXZ @ 0x1804D0090 (-Snap_r0_Value@CUACount@@QEAAXXZ.c)
 */

__int64 __fastcall CUADBLog::_SnapRValuesSlow(__int64 SecuritySet)
{
  const struct FNNRW3 *v2; // rdx
  int v3; // r15d
  int v4; // esi
  HDPA v5; // rbx
  __int64 v6; // r12
  int v7; // eax
  const struct FNNRW3 *v8; // rdx
  char *v9; // rdi
  __int64 i; // rcx
  const struct FNNRW3 *v11; // r8
  int v12; // edi
  struct _DPA *v13; // rdi
  HDPA hdpa; // [rsp+20h] [rbp-59h] BYREF
  _QWORD v16[3]; // [rsp+28h] [rbp-51h] BYREF
  _BYTE v17[16]; // [rsp+40h] [rbp-39h] BYREF
  char v18; // [rsp+50h] [rbp-29h] BYREF
  int v19; // [rsp+78h] [rbp-1h]
  int v20; // [rsp+90h] [rbp+17h]

  CUADBLog::_LockLong((CUADBLog *)SecuritySet);
  CUADBLog::_LoadSession((CUADBLog *)SecuritySet, v2);
  hdpa = 0LL;
  v3 = 0;
  v4 = CUADBLog::_EnumCountObjects(SecuritySet, &hdpa);
  if ( v4 >= 0 )
  {
    v5 = hdpa;
    v6 = 0LL;
    do
    {
      if ( v5 )
        v7 = *(_DWORD *)v5;
      else
        v7 = 0;
      if ( v3 >= v7 )
        break;
      v16[0] = SecuritySet;
      v16[1] = *(_QWORD *)(v6 + *((_QWORD *)v5 + 1));
      memset_0(v17, 0, 0x48uLL);
      v19 = -1;
      v9 = &v18;
      for ( i = 10LL; i; --i )
      {
        *(_DWORD *)v9 = -1082130432;
        v9 += 4;
      }
      v20 &= 0xFFFFFFF8;
      v4 = CUACount::LoadFrom((CUACount *)v17, v8, (struct NRWINFO *)v16);
      if ( v4 >= 0 )
      {
        v4 = CUACount::Initialize((CUACount *)v17, (struct IUASession *)(SecuritySet + 1224));
        if ( v4 >= 0 )
        {
          CUACount::Snap_r0_Value((CUACount *)v17);
          v4 = CUACount::SaveTo((CUACount *)v17, 0, v11, (struct NRWINFO *)v16);
        }
      }
      ++v3;
      v6 += 8LL;
    }
    while ( v4 >= 0 );
    if ( v4 >= 0 )
    {
      v12 = *(_DWORD *)(SecuritySet + 1232) + 1;
      memset_0((void *)(SecuritySet + 1232), 0, 0x64CuLL);
      *(_DWORD *)(SecuritySet + 2844) |= 2u;
      *(_DWORD *)(SecuritySet + 1232) = v12;
      CUADBLog::_SaveSession((CUADBLog *)SecuritySet);
    }
  }
  CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(&hdpa);
  CUADBLog::_UnlockLong(SecuritySet);
  v13 = hdpa;
  if ( hdpa && !IsProcessShutdownInProgress() )
  {
    g_pfn_DPA_DestroyCallback(
      v13,
      (PFNDAENUMCALLBACK)CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::_StandardDestroyCB,
      0LL);
    DPA_Destroy(0LL);
  }
  return (unsigned int)v4;
}
