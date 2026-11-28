/*
 * XREFs of ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x180099D84
 * Callers:
 *     ?GetRelevance@CUADBLog@@QEAAMPEBG@Z @ 0x180098AD0 (-GetRelevance@CUADBLog@@QEAAMPEBG@Z.c)
 *     ?GetFileTime@CUADBLog@@QEAA?AU_FILETIME@@PEBG@Z @ 0x180098B88 (-GetFileTime@CUADBLog@@QEAA-AU_FILETIME@@PEBG@Z.c)
 *     ?GetUserTime@CUADBLog@@QEAAKPEBG@Z @ 0x180098C34 (-GetUserTime@CUADBLog@@QEAAKPEBG@Z.c)
 *     ?GetExcludeNewAppFromMFU@CUADBLog@@QEAAIPEBG@Z @ 0x180098D84 (-GetExcludeNewAppFromMFU@CUADBLog@@QEAAIPEBG@Z.c)
 * Callees:
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x180098064 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x18009816C (-Initialize@CUACount@@QEAAJPEAVIUASession@@@Z.c)
 *     ?LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x1800981E4 (-LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x1800983D0 (-s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x1804D27F8 (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z @ 0x1804D2A0C (-RenameEntry@CUADBLog@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall CUADBLog::_LockedGetCountWithDefault(
        CUADBLog *this,
        const unsigned __int16 *a2,
        int a3,
        struct CUACount *a4)
{
  int v8; // eax
  const struct FNNRW3 *v9; // rdx
  int v10; // esi
  int v11; // ebp
  _DWORD *v12; // rax
  int v13; // r8d
  __int64 v14; // rdi
  __int64 v15; // rsi
  struct _DPA *v16; // rcx
  char *v18; // rcx
  int v19; // eax
  int v20; // eax
  const struct FNNRW3 *v21; // r8
  __int64 v22; // rdx
  int v23; // r8d
  int v24; // eax
  LPCWCH v25; // [rsp+20h] [rbp-58h] BYREF
  const unsigned __int16 *v26; // [rsp+28h] [rbp-50h]
  LPCWCH v27[2]; // [rsp+30h] [rbp-48h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  if ( *((_DWORD *)this + 305) )
  {
    v27[0] = (LPCWCH)this;
    v27[1] = L"UEME_CTLSESSION";
    v18 = (char *)this + 1232;
    if ( CUADBLog::s_Nrw3Info == CUADBLog::s_Read )
      v19 = CUADBLog::s_Read(v18, 0x64Cu, v27);
    else
      v19 = CUADBLog::s_Nrw3Info(v18, 1612LL, v27);
    if ( v19 < 0 )
    {
      if ( (*((_BYTE *)this + 2844) & 1) == 0 )
      {
        memset_0((char *)this + 1232, 0, 0x64CuLL);
        *((_DWORD *)this + 711) |= 3u;
      }
    }
    else
    {
      *((_DWORD *)this + 711) |= 1u;
    }
    *((_DWORD *)this + 305) = 0;
  }
  v25 = (LPCWCH)this;
  v26 = a2;
  if ( CUADBLog::s_Nrw3Info == CUADBLog::s_Read )
    v8 = CUADBLog::s_Read(a4, 0x48u, &v25);
  else
    v8 = CUADBLog::s_Nrw3Info(a4, 72LL, &v25);
  if ( v8 >= 0 )
    *((_DWORD *)a4 + 20) |= 1u;
  v10 = 0;
  if ( v8 < 0 )
  {
    v10 = 1;
    if ( a3 )
    {
      v26 = L"UEME_CTLCUACount:ctor";
      v20 = CUACount::LoadFrom(a4, v9, (struct NRWINFO *)&v25);
      if ( v20 < 0 )
      {
        CUACount::Initialize(a4, (CUADBLog *)((char *)this + 1224));
        *(_DWORD *)a4 = -1;
        CUACount::SaveTo(a4, 1, v21, (struct NRWINFO *)&v25);
      }
    }
  }
  v11 = CUACount::Initialize(a4, (CUADBLog *)((char *)this + 1224));
  if ( v11 >= 0 )
    v11 = v10;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  v12 = (_DWORD *)*((_QWORD *)this + 149);
  v13 = 0;
  if ( v12 )
    LODWORD(v12) = *v12;
  v14 = 0LL;
  v15 = (int)v12;
  while ( v14 < v15 )
  {
    v22 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 149) + 8LL) + 8 * v14);
    switch ( *(_DWORD *)v22 )
    {
      case 0:
        v23 = 0;
LABEL_35:
        v24 = CUADBLog::DeleteEntry2(this, (const unsigned __int16 *)(v22 + 4), v23);
LABEL_36:
        v13 = v24;
        break;
      case 1:
        v24 = CUADBLog::RenameEntry(this, (const unsigned __int16 *)(v22 + 4), (const unsigned __int16 *)(v22 + 524));
        goto LABEL_36;
      case 2:
        v23 = 1;
        goto LABEL_35;
    }
    ++v14;
    if ( v13 < 0 )
      break;
  }
  v16 = (struct _DPA *)*((_QWORD *)this + 149);
  if ( v16 )
  {
    g_pfn_DPA_DestroyCallback(v16, DPA_DeleteCB<WALLPAPER_SLIDESHOW_IMAGE_ENTRY>, 0LL);
    *((_QWORD *)this + 149) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 149) = 0LL;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  return (unsigned int)v11;
}
