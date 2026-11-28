/*
 * XREFs of ?GetSetSettings@CachedShellState@@QEAAXPEAUSHELLSTATEW@@KHH@Z @ 0x180104AC0
 * Callers:
 *     SHGetSetSettings @ 0x1800417C0 (SHGetSetSettings.c)
 *     ?FormatForDisplay@CFormatForDisplayHelper@@UEAAJW4PROPDESC_DISPLAYTYPE@@W4tagPSFORMATAS@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAPEAGPEAH@Z @ 0x180105CC0 (-FormatForDisplay@CFormatForDisplayHelper@@UEAAJW4PROPDESC_DISPLAYTYPE@@W4tagPSFORMATAS@@AEBU_ta.c)
 *     ?CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18016A5C8 (-CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_I.c)
 *     ?UIName@CFileSysItemString@@QEAAPEBGW4FSIS_UINAME_OPTIONS@@@Z @ 0x180175500 (-UIName@CFileSysItemString@@QEAAPEBGW4FSIS_UINAME_OPTIONS@@@Z.c)
 * Callees:
 *     SHRestricted @ 0x1800FB3A0 (SHRestricted.c)
 *     ?SaveAdvancedSettings@CachedShellState@@QEAAXXZ @ 0x18031596C (-SaveAdvancedSettings@CachedShellState@@QEAAXXZ.c)
 */

void __fastcall CachedShellState::GetSetSettings(
        CachedShellState *this,
        struct SHELLSTATEW *a2,
        int a3,
        int a4,
        int a5)
{
  int v5; // r15d
  int v10; // r14d
  int v11; // ebp
  int v12; // eax
  __int64 v13; // r8
  int v14; // ecx
  int v15; // edx
  __int64 v16; // r8
  int v17; // edx
  __int64 v18; // r8
  int v19; // edx
  __int64 v20; // r8
  int v21; // edx
  __int64 v22; // r8
  int v23; // edx
  __int64 v24; // r8
  int v25; // edx
  __int64 v26; // r8
  int v27; // edx
  __int64 v28; // r8
  int v29; // edx
  __int64 v30; // rcx
  __int64 v31; // r8
  int v32; // edx
  __int64 v33; // r8
  int v34; // edx
  __int64 v35; // r8
  int v36; // edx
  __int64 v37; // r8
  int v38; // edx
  __int64 v39; // r8
  int v40; // edx
  __int64 v41; // r8
  int v42; // edx
  __int64 v43; // r8
  int v44; // edx
  __int64 v45; // r8
  int v46; // edx
  __int64 v47; // r8
  int v48; // edx

  LOBYTE(v5) = 0;
  v10 = 0;
  v11 = 0;
  if ( a4 )
  {
    if ( (a3 & 1) != 0 )
    {
      v13 = *((_QWORD *)this + 1);
      v14 = *(_DWORD *)a2;
      v15 = *(_DWORD *)(v13 + 4);
      if ( (((unsigned __int8)v15 ^ *(_BYTE *)a2) & 1) != 0 )
      {
        v11 = 1;
        *(_DWORD *)(v13 + 4) = v15 ^ ((unsigned __int8)v15 ^ (unsigned __int8)v14) & 1;
      }
    }
    if ( (a3 & 0x20) != 0 )
    {
      v16 = *((_QWORD *)this + 1);
      v17 = *(_DWORD *)(v16 + 4);
      if ( (((unsigned __int8)v17 ^ *(_BYTE *)a2) & 8) != 0 )
      {
        v11 = 1;
        *(_DWORD *)(v16 + 4) = v17 ^ ((unsigned __int8)v17 ^ (unsigned __int8)*(_DWORD *)a2) & 8;
      }
    }
    if ( (a3 & 2) != 0 )
    {
      v18 = *((_QWORD *)this + 1);
      v19 = *(_DWORD *)(v18 + 4);
      if ( (((unsigned __int8)v19 ^ *(_BYTE *)a2) & 2) != 0 )
      {
        v11 = 1;
        *(_DWORD *)(v18 + 4) = v19 ^ ((unsigned __int8)v19 ^ (unsigned __int8)*(_DWORD *)a2) & 2;
      }
    }
    if ( (a3 & 8) != 0 )
    {
      v20 = *((_QWORD *)this + 1);
      v21 = *(_DWORD *)(v20 + 4);
      if ( (((unsigned __int8)v21 ^ *(_BYTE *)a2) & 0x10) != 0 )
      {
        v11 = 1;
        *(_DWORD *)(v20 + 4) = v21 ^ ((unsigned __int8)v21 ^ (unsigned __int8)*(_DWORD *)a2) & 0x10;
      }
    }
    if ( (a3 & 0x8000) != 0
      && ((*(_BYTE *)a2 ^ *(_BYTE *)(*((_QWORD *)this + 1) + 4LL)) & 4) != 0
      && !SHRestricted(REST_BITBUCKCONFIRMDELETE) )
    {
      v10 = 1;
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_QWORD *)this + 1) + 4LL)) & 4;
    }
    if ( (a3 & 0x80u) != 0
      && ((*(_BYTE *)a2 ^ *(_BYTE *)(*((_QWORD *)this + 1) + 4LL)) & 0x20) != 0
      && !SHRestricted(REST_CLASSICSHELL) )
    {
      v10 = 1;
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_QWORD *)this + 1) + 4LL)) & 0x20;
    }
    if ( (a3 & 0x400) != 0
      && ((*(_BYTE *)a2 ^ *(_BYTE *)(*((_QWORD *)this + 1) + 4LL)) & 0x80u) != 0
      && !SHRestricted(REST_CLASSICSHELL) )
    {
      v10 = 1;
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_QWORD *)this + 1) + 4LL)) & 0x80;
    }
    if ( (a3 & 0x20000) != 0
      && ((*(_DWORD *)a2 ^ *(_DWORD *)(*((_QWORD *)this + 1) + 4LL)) & 0x2000) != 0
      && !SHRestricted(REST_NOWEBVIEW)
      && !SHRestricted(REST_CLASSICSHELL) )
    {
      v11 = 1;
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^ *(_DWORD *)a2) & 0x2000;
    }
    if ( (a3 & 0x800) != 0 )
    {
      v22 = *((_QWORD *)this + 1);
      v23 = *(_DWORD *)(v22 + 4);
      if ( ((v23 ^ *(_DWORD *)a2) & 0x100) != 0 )
      {
        v11 = 1;
        *(_DWORD *)(v22 + 4) = v23 ^ ((unsigned __int16)v23 ^ (unsigned __int16)*(_DWORD *)a2) & 0x100;
      }
    }
    if ( (a3 & 0x2000) != 0 )
    {
      v24 = *((_QWORD *)this + 1);
      v25 = *(_DWORD *)(v24 + 4);
      if ( ((v25 ^ *(_DWORD *)a2) & 0x800) != 0 )
      {
        v11 = 1;
        *(_DWORD *)(v24 + 4) = v25 ^ ((unsigned __int16)v25 ^ (unsigned __int16)*(_DWORD *)a2) & 0x800;
      }
    }
    if ( (a3 & 0x4000) != 0 )
    {
      v26 = *((_QWORD *)this + 1);
      v27 = *(_DWORD *)(v26 + 4);
      if ( ((v27 ^ *(_DWORD *)a2) & 0x1000) != 0 )
      {
        v11 = 1;
        *(_DWORD *)(v26 + 4) = v27 ^ ((unsigned __int16)v27 ^ (unsigned __int16)*(_DWORD *)a2) & 0x1000;
      }
    }
    if ( (a3 & 0x1000) != 0 )
    {
      v28 = *((_QWORD *)this + 1);
      v29 = *(_DWORD *)(v28 + 4);
      if ( ((v29 ^ *(_DWORD *)a2) & 0x400) != 0 )
      {
        v11 = 1;
        *(_DWORD *)(v28 + 4) = v29 ^ ((unsigned __int16)v29 ^ (unsigned __int16)*(_DWORD *)a2) & 0x400;
      }
    }
    if ( (a3 & 0x10) != 0 )
    {
      v30 = *((_QWORD *)this + 1);
      if ( *(_DWORD *)(v30 + 16) != a2->lParamSort || *(_DWORD *)(v30 + 20) != a2->iSortDirection )
      {
        v10 = 1;
        *(_DWORD *)(v30 + 20) = a2->iSortDirection;
        *(_DWORD *)(*((_QWORD *)this + 1) + 16LL) = a2->lParamSort;
      }
    }
    if ( (a3 & 0x10000) != 0 )
    {
      v31 = *((_QWORD *)this + 1);
      v32 = *(_DWORD *)(v31 + 4);
      if ( ((v32 ^ *(_DWORD *)a2) & 0x4000) != 0 )
      {
        v11 = 1;
        *(_DWORD *)(v31 + 4) = v32 ^ ((unsigned __int16)v32 ^ (unsigned __int16)*(_DWORD *)a2) & 0x4000;
      }
    }
    if ( (a3 & 0x40000) != 0 )
    {
      v33 = *((_QWORD *)this + 1);
      v34 = *(_DWORD *)(v33 + 4);
      if ( ((v34 ^ *(_DWORD *)a2) & 0x8000) != 0 )
      {
        v11 = 1;
        *(_DWORD *)(v33 + 4) = v34 ^ ((unsigned __int16)v34 ^ (unsigned __int16)*(_DWORD *)a2) & 0x8000;
      }
    }
    if ( (a3 & 0x80000) != 0 )
    {
      v35 = *((_QWORD *)this + 1);
      v36 = *(_DWORD *)(v35 + 32);
      if ( (((unsigned __int8)v36 ^ *((_BYTE *)a2 + 28)) & 1) != 0 )
      {
        v11 = 1;
        *(_DWORD *)(v35 + 32) = v36 ^ ((unsigned __int8)v36 ^ (unsigned __int8)*((_DWORD *)a2 + 7)) & 1;
      }
    }
    if ( (a3 & 0x100000) != 0 )
    {
      v37 = *((_QWORD *)this + 1);
      v38 = *(_DWORD *)(v37 + 4);
      if ( ((v38 ^ *(_DWORD *)a2) & 0x10000) != 0 )
      {
        v11 = 1;
        *(_DWORD *)(v37 + 4) = v38 ^ (v38 ^ *(_DWORD *)a2) & 0x10000;
      }
    }
    if ( (a3 & 0x200000) != 0 )
    {
      v39 = *((_QWORD *)this + 1);
      v40 = *(_DWORD *)(v39 + 32);
      if ( (((unsigned __int8)v40 ^ *((_BYTE *)a2 + 28)) & 2) != 0 )
      {
        v11 = 1;
        *(_DWORD *)(v39 + 32) = v40 ^ ((unsigned __int8)v40 ^ (unsigned __int8)*((_DWORD *)a2 + 7)) & 2;
      }
    }
    if ( (a3 & 0x400000) != 0 )
    {
      v41 = *((_QWORD *)this + 1);
      v42 = *(_DWORD *)(v41 + 32);
      if ( (((unsigned __int8)v42 ^ *((_BYTE *)a2 + 28)) & 4) != 0 )
      {
        v11 = 1;
        *(_DWORD *)(v41 + 32) = v42 ^ ((unsigned __int8)v42 ^ (unsigned __int8)*((_DWORD *)a2 + 7)) & 4;
      }
    }
    if ( (a3 & 0x800000) != 0 )
    {
      v43 = *((_QWORD *)this + 1);
      v44 = *(_DWORD *)(v43 + 32);
      if ( (((unsigned __int8)v44 ^ *((_BYTE *)a2 + 28)) & 8) != 0 )
      {
        v11 = 1;
        *(_DWORD *)(v43 + 32) = v44 ^ ((unsigned __int8)v44 ^ (unsigned __int8)*((_DWORD *)a2 + 7)) & 8;
      }
    }
    if ( (a3 & 0x1000000) != 0
      && ((*((_BYTE *)a2 + 28) ^ *(_BYTE *)(*((_QWORD *)this + 1) + 32LL)) & 0x10) != 0
      && !(unsigned int)SHWindowsPolicy(&POLID_DisableThumbnails) )
    {
      v11 = 1;
      *(_DWORD *)(*((_QWORD *)this + 1) + 32LL) ^= (*((_DWORD *)a2 + 7) ^ *(_DWORD *)(*((_QWORD *)this + 1) + 32LL)) & 0x10;
    }
    if ( (a3 & 0x2000000) != 0 )
    {
      v45 = *((_QWORD *)this + 1);
      v46 = *(_DWORD *)(v45 + 32);
      if ( (((unsigned __int8)v46 ^ *((_BYTE *)a2 + 28)) & 0x20) != 0 )
      {
        v11 = 1;
        *(_DWORD *)(v45 + 32) = v46 ^ ((unsigned __int8)v46 ^ (unsigned __int8)*((_DWORD *)a2 + 7)) & 0x20;
      }
    }
    if ( (a3 & 0x4000000) != 0 )
    {
      v47 = *((_QWORD *)this + 1);
      v48 = *(_DWORD *)(v47 + 32);
      if ( (((unsigned __int8)v48 ^ *((_BYTE *)a2 + 28)) & 0x40) != 0 )
      {
        v11 = 1;
        *(_DWORD *)(v47 + 32) = v48 ^ ((unsigned __int8)v48 ^ (unsigned __int8)*((_DWORD *)a2 + 7)) & 0x40;
      }
    }
  }
  if ( a5 || v10 || v11 )
  {
    if ( this != (CachedShellState *)&CachedShellState::s_cssDefault )
      SKSetValueW(1LL, 0LL, L"ShellState", 3LL, *((_QWORD *)this + 1), **((_DWORD **)this + 1));
    if ( a5 || v11 )
      CachedShellState::SaveAdvancedSettings(this);
    if ( v10 || v11 )
    {
      *(_DWORD *)this = SHGlobalCounterIncrement(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
      SHSendMessageBroadcastW(0x1Au, 0LL, (LPARAM)L"ShellState");
    }
  }
  if ( !a4 )
  {
    if ( (a3 & 2) != 0 )
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_QWORD *)this + 1) + 4LL)) & 2;
    if ( (a3 & 1) != 0 )
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_QWORD *)this + 1) + 4LL)) & 1;
    if ( (a3 & 0x20) != 0 )
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_QWORD *)this + 1) + 4LL)) & 8;
    if ( (a3 & 8) != 0 )
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_QWORD *)this + 1) + 4LL)) & 0x10;
    if ( (a3 & 0x8000) != 0 )
    {
      if ( !SHRestricted(REST_BITBUCKCONFIRMDELETE) )
        v5 = (int)(*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) << 29) >> 31;
      *(_DWORD *)a2 &= ~4u;
      *(_DWORD *)a2 |= 4 * (v5 & 1);
    }
    if ( (a3 & 0x80u) != 0 )
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_QWORD *)this + 1) + 4LL)) & 0x20;
    if ( (a3 & 0x400) != 0 )
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_QWORD *)this + 1) + 4LL)) & 0x80;
    if ( (a3 & 0x20000) != 0 )
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_QWORD *)this + 1) + 4LL)) & 0x2000;
    if ( (a3 & 0x800) != 0 )
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_QWORD *)this + 1) + 4LL)) & 0x100;
    if ( (a3 & 0x2000) != 0 )
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_QWORD *)this + 1) + 4LL)) & 0x800;
    if ( (a3 & 0x4000) != 0 )
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_QWORD *)this + 1) + 4LL)) & 0x1000;
    if ( (a3 & 0x1000) != 0 )
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_QWORD *)this + 1) + 4LL)) & 0x400;
    if ( (a3 & 0x10) != 0 )
    {
      a2->iSortDirection = *(_DWORD *)(*((_QWORD *)this + 1) + 20LL);
      a2->lParamSort = *(_DWORD *)(*((_QWORD *)this + 1) + 16LL);
    }
    if ( (a3 & 0x10000) != 0 )
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_QWORD *)this + 1) + 4LL)) & 0x4000;
    if ( (a3 & 0x40000) != 0 )
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_QWORD *)this + 1) + 4LL)) & 0x8000;
    if ( (a3 & 0x80000) != 0 )
      *((_DWORD *)a2 + 7) ^= (*((_DWORD *)a2 + 7) ^ *(_DWORD *)(*((_QWORD *)this + 1) + 32LL)) & 1;
    if ( (a3 & 0x100000) != 0 )
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ *(_DWORD *)(*((_QWORD *)this + 1) + 4LL)) & 0x10000;
    if ( (a3 & 0x200000) != 0 )
      *((_DWORD *)a2 + 7) ^= (*((_DWORD *)a2 + 7) ^ *(_DWORD *)(*((_QWORD *)this + 1) + 32LL)) & 2;
    if ( (a3 & 0x400000) != 0 )
      *((_DWORD *)a2 + 7) ^= (*((_DWORD *)a2 + 7) ^ *(_DWORD *)(*((_QWORD *)this + 1) + 32LL)) & 4;
    if ( (a3 & 0x800000) != 0 )
      *((_DWORD *)a2 + 7) ^= (*((_DWORD *)a2 + 7) ^ *(_DWORD *)(*((_QWORD *)this + 1) + 32LL)) & 8;
    if ( (a3 & 0x1000000) != 0 )
    {
      if ( (unsigned int)SHWindowsPolicy(&POLID_DisableThumbnails) )
        LOBYTE(v12) = 1;
      else
        v12 = (int)(*(_DWORD *)(*((_QWORD *)this + 1) + 32LL) << 27) >> 31;
      *((_DWORD *)a2 + 7) &= ~0x10u;
      *((_DWORD *)a2 + 7) |= 16 * (v12 & 1);
    }
    if ( (a3 & 0x2000000) != 0 )
      *((_DWORD *)a2 + 7) ^= (*((_DWORD *)a2 + 7) ^ *(_DWORD *)(*((_QWORD *)this + 1) + 32LL)) & 0x20;
    if ( (a3 & 0x4000000) != 0 )
      *((_DWORD *)a2 + 7) ^= (*((_DWORD *)a2 + 7) ^ *(_DWORD *)(*((_QWORD *)this + 1) + 32LL)) & 0x40;
  }
}
