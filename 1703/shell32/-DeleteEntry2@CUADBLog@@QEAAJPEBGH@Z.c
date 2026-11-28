/*
 * XREFs of ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x180453D60
 * Callers:
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x180083ED0 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?_UnlockLong@CUADBLog@@IEAAJXZ @ 0x18008503C (-_UnlockLong@CUADBLog@@IEAAJXZ.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180085558 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?DeleteEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG@Z @ 0x180453500 (-DeleteEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG@Z.c)
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z @ 0x180454174 (-SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z.c)
 * Callees:
 *     ?GetCount@CUACount@@QEAAIW4_tagCOUNTTYPE@@@Z @ 0x180012698 (-GetCount@CUACount@@QEAAIW4_tagCOUNTTYPE@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x180083BB8 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?_TryLockShort@CUADBLog@@IEAAHXZ @ 0x180084FE8 (-_TryLockShort@CUADBLog@@IEAAHXZ.c)
 *     ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x180086050 (-_SaveSession@CUADBLog@@IEAAJXZ.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x180086108 (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ?_QueueDeleteOrRename@CUADBLog@@IEAAJW4UADR@1@PEBG1@Z @ 0x180454564 (-_QueueDeleteOrRename@CUADBLog@@IEAAJW4UADR@1@PEBG1@Z.c)
 *     ?RemoveValues@CUASession@@UEAAXPEBUSNMaxEntry@@@Z @ 0x180454B50 (-RemoveValues@CUASession@@UEAAXPEBUSNMaxEntry@@@Z.c)
 */

__int64 __fastcall CUADBLog::DeleteEntry2(CUADBLog *this, unsigned __int16 *a2, int a3)
{
  char *v6; // rdi
  __int64 i; // rcx
  int CountWithDefault; // eax
  int v9; // edi
  const struct FNNRW3 *v10; // r8
  _QWORD v12[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v13[12]; // [rsp+30h] [rbp-D0h] BYREF
  int v14; // [rsp+3Ch] [rbp-C4h]
  char v15; // [rsp+40h] [rbp-C0h] BYREF
  int v16; // [rsp+68h] [rbp-98h]
  int v17; // [rsp+74h] [rbp-8Ch]
  int v18; // [rsp+80h] [rbp-80h]
  _DWORD v19[3]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v20[266]; // [rsp+9Ch] [rbp-64h] BYREF

  if ( !(unsigned int)CUADBLog::_TryLockShort(this) )
    return (unsigned int)CUADBLog::_QueueDeleteOrRename(this, a3 != 0 ? 2 : 0, a2, 0LL);
  memset_0(v13, 0, 0x48uLL);
  v16 = -1;
  v6 = &v15;
  for ( i = 10LL; i; --i )
  {
    *(_DWORD *)v6 = -1082130432;
    v6 += 4;
  }
  v18 &= 0xFFFFFFF8;
  CountWithDefault = CUADBLog::_GetCountWithDefault((const WCHAR *)this, a2, a3, (struct CUACount *)v13);
  v9 = CountWithDefault;
  if ( CountWithDefault >= 0 )
  {
    if ( a3 )
    {
      v17 = 1;
      goto LABEL_10;
    }
    if ( !CountWithDefault )
    {
      v18 |= 4u;
LABEL_10:
      v19[0] = CUACount::GetCount((__int64)v13, 0);
      v19[1] = CUACount::GetCount((__int64)v13, 1);
      v19[2] = v14;
      v9 = StringCchCopyW((char *)v20, 260LL, (char *)a2);
      if ( v9 >= 0 )
      {
        CUASession::RemoveValues((CUADBLog *)((char *)this + 1224), (const struct SNMaxEntry *)v19);
        v12[0] = this;
        v12[1] = a2;
        v9 = CUACount::SaveTo((CUACount *)v13, 1, v10, (struct NRWINFO *)v12);
        if ( v9 >= 0 )
          CUADBLog::_SaveSession((WCHAR *)this);
      }
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  return (unsigned int)v9;
}
