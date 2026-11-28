/*
 * XREFs of ?GetAppImpl@TileDataLayerLookup@@AEAAJPEBGPEAU_GUID@@PEAPEAUITileInfo@@@Z @ 0x180039C90
 * Callers:
 *     ?GetApp@TileDataLayerLookup@@UEAAJPEBGPEAPEAUITileInfo@@@Z @ 0x180039C70 (-GetApp@TileDataLayerLookup@@UEAAJPEBGPEAPEAUITileInfo@@@Z.c)
 *     ?GetApp@TileDataLayerLookup@@UEAAJPEBGPEAU_GUID@@@Z @ 0x180578860 (-GetApp@TileDataLayerLookup@@UEAAJPEBGPEAU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18003A708 (--4-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003B1B0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?DeleteItem@?$CStringHashTable@U_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAJAEBQEBG@Z @ 0x180573CA8 (-DeleteItem@-$CStringHashTable@U_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStrin.c)
 */

__int64 __fastcall TileDataLayerLookup::GetAppImpl(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        struct _GUID *a3,
        struct ITileInfo **a4)
{
  RTL_SRWLOCK *v7; // rsi
  __int64 Ptr; // rbx
  __int64 v9; // rcx
  RTL_SRWLOCK *v10; // r12
  char *v11; // r15
  PSRWLOCK v12; // rdi
  unsigned int Ptr_high; // edi
  __int64 v14; // rdx
  __int64 v15; // rdx
  unsigned int v16; // ebx
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rdx
  int v19; // ecx
  unsigned int v20; // ebx
  unsigned int v21; // ebx
  int v22; // edi
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rax
  __int128 v26; // xmm6
  int v27; // ebx
  PVOID v29; // rbx
  int v30; // eax
  int v31; // eax
  __int64 v32; // rcx
  BOOL bIgnoreCase; // [rsp+20h] [rbp-E0h]
  BOOL bIgnoreCasea; // [rsp+20h] [rbp-E0h]
  PSRWLOCK v35[2]; // [rsp+30h] [rbp-D0h] BYREF
  PSRWLOCK SRWLock[2]; // [rsp+40h] [rbp-C0h] BYREF
  RTL_SRWLOCK *v37; // [rsp+50h] [rbp-B0h]
  __int128 v38; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v39[2]; // [rsp+70h] [rbp-90h] BYREF
  wchar_t Destination[264]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  v35[0] = (PSRWLOCK)a3;
  *(_QWORD *)&v38 = a2;
  if ( a3 )
    *a3 = GUID_NULL;
  if ( a4 )
    *a4 = 0LL;
  v7 = this + 6;
  v39[0] = 0LL;
  AcquireSRWLockShared(this + 6);
  Ptr = (__int64)this[7].Ptr;
  v37 = this + 7;
  if ( Ptr )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)Ptr + 8LL))(Ptr);
    v39[0] = Ptr;
  }
  if ( v7 )
    ReleaseSRWLockShared(v7);
  if ( !v39[0] )
  {
    v29 = this[5].Ptr;
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(v39);
    v30 = (*(__int64 (__fastcall **)(PVOID, __int64 *))(*(_QWORD *)v29 + 24LL))(v29, v39);
    v27 = v30;
    if ( v30 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD0,
        (unsigned int)"shell\\shell32\\tiledatalayerlookup.cpp",
        (const char *)(unsigned int)v30,
        bIgnoreCase);
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(v39);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9D,
        (unsigned int)"shell\\shell32\\tiledatalayerlookup.cpp",
        (const char *)(unsigned int)v27,
        bIgnoreCasea);
      return (unsigned int)v27;
    }
    wil::srwlock::lock_exclusive(v7, SRWLock);
    if ( !this[7].Ptr )
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::operator=(&this[7], v39);
    if ( SRWLock[0] )
      ReleaseSRWLockExclusive(SRWLock[0]);
  }
  v9 = v39[0];
  if ( v39[0] )
  {
    v39[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  AcquireSRWLockShared(v7);
  v10 = this + 8;
  AcquireSRWLockShared(this + 8);
  v11 = (char *)this[11].Ptr;
  v12 = this + 9;
  SRWLock[0] = v12;
  if ( !v11 )
  {
    v26 = v38;
    v27 = -2147319765;
    goto LABEL_29;
  }
  Ptr_high = HIDWORD(v12->Ptr);
  LODWORD(v39[0]) = Ptr_high;
  wcsncpy_s(Destination, 0x104uLL, a2, 0xFFFFFFFFFFFFFFFFuLL);
  v14 = -1LL;
  do
    ++v14;
  while ( Destination[v14] );
  CharLowerBuffW(Destination, v14);
  v15 = -1LL;
  v16 = 314159269;
  do
    ++v15;
  while ( Destination[v15] );
  v17 = 0LL;
  v18 = 2 * v15;
  if ( v18 )
  {
    do
    {
      v19 = *((unsigned __int8 *)Destination + v17++);
      v16 ^= (v16 >> 2) + 2080 * v16 + v19;
    }
    while ( v17 < v18 );
  }
  v20 = v16 & 0x7FFFFFFF;
  if ( Ptr_high == 241 )
    v21 = v20 % 0xF1;
  else
    v21 = v20 % Ptr_high;
  v22 = -1;
  while ( 1 )
  {
    v23 = 32LL * v21;
    v24 = *(_DWORD *)&v11[v23];
    if ( v24 == 2 && v22 == -1 )
    {
      v22 = v21;
      goto LABEL_24;
    }
    if ( !v24 )
      break;
LABEL_24:
    if ( v24 == 1 && CompareStringOrdinal(*(LPCWCH *)&v11[v23 + 8], -1, a2, -1, 1) == 2 )
      goto LABEL_26;
    v21 = (v21 + 1) % LODWORD(v39[0]);
  }
  if ( v22 != -1 )
    v21 = v22;
LABEL_26:
  v25 = 32LL * v21;
  if ( *(_DWORD *)&v11[v25] == 1 )
  {
    v26 = *(_OWORD *)&v11[v25 + 16];
    v27 = 0;
  }
  else
  {
    v26 = v38;
    v27 = -2147319765;
  }
  v12 = SRWLock[0];
LABEL_29:
  if ( v10 )
    ReleaseSRWLockShared(v10);
  if ( v27 >= 0 )
  {
    v39[0] = 0LL;
    *(_OWORD *)SRWLock = v26;
    v27 = (*(__int64 (__fastcall **)(PVOID, PSRWLOCK *, __int64 *))(*(_QWORD *)v37->Ptr + 48LL))(v37->Ptr, SRWLock, v39);
    if ( v27 < 0 )
    {
      wil::srwlock::lock_exclusive(v10, v35);
      v31 = CStringHashTable<_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::DeleteItem(
              v12,
              &v38);
      if ( v31 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xB5,
          (unsigned int)"shell\\shell32\\tiledatalayerlookup.cpp",
          (const char *)(unsigned int)v31,
          bIgnoreCase);
      if ( v35[0] )
        ReleaseSRWLockExclusive(v35[0]);
      v32 = v39[0];
      if ( v39[0] )
      {
        v39[0] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
      }
    }
    else
    {
      if ( v35[0] )
        *(_OWORD *)v35[0] = v26;
      if ( a4 )
        *a4 = (struct ITileInfo *)v39[0];
    }
  }
  if ( v27 == -2147319765 || v27 == -2147023728 )
  {
    v27 = -2147023728;
  }
  else if ( v27 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC1,
      (unsigned int)"shell\\shell32\\tiledatalayerlookup.cpp",
      (const char *)(unsigned int)v27,
      bIgnoreCase);
  }
  if ( v7 )
    ReleaseSRWLockShared(v7);
  return (unsigned int)v27;
}
