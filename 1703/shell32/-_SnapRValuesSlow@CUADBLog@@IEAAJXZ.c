/*
 * XREFs of ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x1804548FC
 * Callers:
 *     ?InternalResumeRT@CSnapRTask@@UEAAJXZ @ 0x180453F20 (-InternalResumeRT@CSnapRTask@@UEAAJXZ.c)
 * Callees:
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x180083BB8 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x180083CC4 (-Initialize@CUACount@@QEAAJPEAVIUASession@@@Z.c)
 *     ?LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x180083D24 (-LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x180084CE4 (-_LoadSession@CUADBLog@@IEAAJXZ.c)
 *     ?_LockLong@CUADBLog@@IEAAXXZ @ 0x180084FB8 (-_LockLong@CUADBLog@@IEAAXXZ.c)
 *     ?_UnlockLong@CUADBLog@@IEAAJXZ @ 0x18008503C (-_UnlockLong@CUADBLog@@IEAAJXZ.c)
 *     ?_EnumCountObjects@CUADBLog@@IEAAJPEAV?$CDPALocalMem@G@@@Z @ 0x1800850D0 (-_EnumCountObjects@CUADBLog@@IEAAJPEAV-$CDPALocalMem@G@@@Z.c)
 *     ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x180086050 (-_SaveSession@CUADBLog@@IEAAJXZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x1800B91EC (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ?Snap_r0_Value@CUACount@@QEAAXXZ @ 0x180454C3C (-Snap_r0_Value@CUACount@@QEAAXXZ.c)
 */

__int64 __fastcall CUADBLog::_SnapRValuesSlow(CUADBLog *this)
{
  int v2; // r15d
  int v3; // esi
  struct _DPA *v4; // rbx
  __int64 v5; // r12
  int v6; // eax
  const struct FNNRW3 *v7; // rdx
  char *v8; // rdi
  __int64 i; // rcx
  const struct FNNRW3 *v10; // r8
  int v11; // edi
  struct _DPA *v13; // [rsp+20h] [rbp-59h] BYREF
  _QWORD v14[3]; // [rsp+28h] [rbp-51h] BYREF
  _BYTE v15[16]; // [rsp+40h] [rbp-39h] BYREF
  char v16; // [rsp+50h] [rbp-29h] BYREF
  int v17; // [rsp+78h] [rbp-1h]
  int v18; // [rsp+90h] [rbp+17h]

  CUADBLog::_LockLong(this);
  CUADBLog::_LoadSession((const WCHAR *)this);
  v13 = 0LL;
  v2 = 0;
  v3 = CUADBLog::_EnumCountObjects((__int64)this, &v13);
  if ( v3 >= 0 )
  {
    v4 = v13;
    v5 = 0LL;
    do
    {
      if ( v4 )
        v6 = *(_DWORD *)v4;
      else
        v6 = 0;
      if ( v2 >= v6 )
        break;
      v14[0] = this;
      v14[1] = *(_QWORD *)(v5 + *((_QWORD *)v4 + 1));
      memset_0(v15, 0, 0x48uLL);
      v17 = -1;
      v8 = &v16;
      for ( i = 10LL; i; --i )
      {
        *(_DWORD *)v8 = -1082130432;
        v8 += 4;
      }
      v18 &= 0xFFFFFFF8;
      v3 = CUACount::LoadFrom((CUACount *)v15, v7, (struct NRWINFO *)v14);
      if ( v3 >= 0 )
      {
        v3 = CUACount::Initialize((CUACount *)v15, (CUADBLog *)((char *)this + 1224));
        if ( v3 >= 0 )
        {
          CUACount::Snap_r0_Value((CUACount *)v15);
          v3 = CUACount::SaveTo((CUACount *)v15, 0, v10, (struct NRWINFO *)v14);
        }
      }
      ++v2;
      v5 += 8LL;
    }
    while ( v3 >= 0 );
    if ( v3 >= 0 )
    {
      v11 = *((_DWORD *)this + 308);
      memset_0((char *)this + 1232, 0, 0x64CuLL);
      *((_DWORD *)this + 711) |= 2u;
      *((_DWORD *)this + 308) = v11 + 1;
      CUADBLog::_SaveSession((WCHAR *)this);
    }
  }
  CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(&v13);
  CUADBLog::_UnlockLong(this);
  if ( v13 )
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(&v13);
  return (unsigned int)v3;
}
