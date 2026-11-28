/*
 * XREFs of ?_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x18013A720
 * Callers:
 *     ?Next@CControlPanelEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x18013A8B0 (-Next@CControlPanelEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x18005BD40 (DSA_InsertItem.c)
 *     ?CPLD_FlushRegModules@@YAXPEAUControlData@@@Z @ 0x1800716C4 (-CPLD_FlushRegModules@@YAXPEAUControlData@@@Z.c)
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     DPA_InsertPtr @ 0x1800E0E70 (DPA_InsertPtr.c)
 *     ?IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x18013A974 (-IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z @ 0x18013AB34 (-CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z.c)
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x18013AD9C (-CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 *     ?_CanEnumerateApplet@CControlPanelEnum@@AEAA_NPEBUCPLMODULE@@PEBUCPLITEM@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803D1E40 (-_CanEnumerateApplet@CControlPanelEnum@@AEAA_NPEBUCPLMODULE@@PEBUCPLITEM@@PEAPEAU_ITEMID_CHILD@@.c)
 *     ?CPLD_AddControlToReg@@YAHPEAUControlData@@PEBUMINST@@PEBGHPEAPEAUCPLMODULE@@@Z @ 0x18044E30C (-CPLD_AddControlToReg@@YAHPEAUControlData@@PEBUMINST@@PEBGHPEAPEAUCPLMODULE@@@Z.c)
 *     ?CPL_AddModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x18044E500 (-CPL_AddModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 */

char __fastcall CControlPanelEnum::_NextNonCachedCpl(CControlPanelEnum *this, struct _ITEMID_CHILD **a2)
{
  char v4; // bp
  struct CPLMODULE *v5; // rdi
  PVOID v6; // r14
  int i; // edx
  int v8; // eax
  struct _DSA *v9; // rcx
  unsigned int v10; // edx
  _DWORD *v11; // rax
  int v12; // ecx
  struct CPLMODULE *v13; // r12
  const unsigned __int16 **v14; // rax
  struct CPLMODULE *CPLModule; // rsi
  int v16; // ecx
  unsigned int *v17; // rax
  unsigned int v18; // eax
  struct CPLMODULE *Ptr; // rax
  PVOID ItemPtr; // rax
  _DWORD *v22; // rax
  const unsigned __int16 **v23; // rax
  int v24; // r15d
  struct _DSA *v25; // rcx
  _DWORD *v26; // rcx
  struct CPLMODULE *v27; // [rsp+78h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = 1;
  v5 = 0LL;
  v6 = 0LL;
  v27 = 0LL;
  if ( *((_BYTE *)this + 40) )
  {
    while ( 1 )
    {
      v17 = (unsigned int *)*((_QWORD *)this + 21);
      if ( v17 )
        v18 = *v17;
      else
        v18 = 0;
      if ( *((_DWORD *)this + 6) >= v18 )
        return 0;
      Ptr = (struct CPLMODULE *)g_pfn_DPA_GetPtr(*((HDPA *)this + 21), *((unsigned int *)this + 6));
      v5 = Ptr;
      if ( !Ptr )
        goto LABEL_26;
      CPL_AddModuleReference(Ptr);
      ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)v5 + 70), *((_DWORD *)this + 8));
      ++*((_DWORD *)this + 8);
      v6 = ItemPtr;
      v22 = (_DWORD *)*((_QWORD *)v5 + 70);
      if ( !v22 )
        goto LABEL_26;
      if ( *((_DWORD *)this + 8) >= *v22 )
        break;
LABEL_27:
      if ( CControlPanelEnum::_CanEnumerateApplet(this, v5, (const struct CPLITEM *)v6, a2) )
        goto LABEL_35;
    }
    *((_DWORD *)this + 8) = 0;
LABEL_26:
    ++*((_DWORD *)this + 6);
    goto LABEL_27;
  }
  do
  {
    if ( v5 )
    {
      CPL_ReleaseModuleReference(v5);
      v5 = 0LL;
      v27 = 0LL;
    }
    for ( i = 0; ; *((_DWORD *)this + 6) = i + 1 )
    {
      v8 = *((_DWORD *)this + 7);
      if ( *((_DWORD *)this + 8) < v8 && v8 >= 0 )
        break;
      v9 = (struct _DSA *)*((_QWORD *)this + 11);
      v10 = *((_DWORD *)this + 6);
      if ( v10 >= *(_DWORD *)v9 )
      {
        CPLD_FlushRegModules((HDPA *)this + 10);
        return 0;
      }
      v11 = g_pfn_DSA_GetItemPtr(v9, v10);
      if ( v11 )
      {
        v12 = v11[4];
        if ( (v12 & 2) == 0 || (v12 & 8) != 0 )
        {
          v13 = 0LL;
          v11[4] = v12 | 4;
          v14 = (const unsigned __int16 **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 11), *((_DWORD *)this + 6));
          if ( v14 && (CPLModule = CPL_LoadCPLModule(*v14, 0)) != 0LL )
          {
            v24 = **((_DWORD **)this + 10);
            while ( 1 )
            {
              --v24;
              v25 = (struct _DSA *)*((_QWORD *)this + 10);
              if ( v24 < 0 )
                break;
              v26 = g_pfn_DSA_GetItemPtr(v25, v24);
              if ( v26 && *(_QWORD *)v26 == *((_QWORD *)CPLModule + 1) && v26[2] == *((_DWORD *)CPLModule + 4) )
                goto LABEL_45;
            }
            if ( DSA_InsertItem(v25, 0x7FFFFFFF, (char *)CPLModule + 8) >= 0 )
              goto LABEL_46;
LABEL_45:
            CPL_ReleaseModuleReference(CPLModule);
            CPLModule = 0LL;
LABEL_46:
            if ( CPLModule )
            {
              v13 = CPLModule;
              *(_OWORD *)((char *)this + 56) = *(_OWORD *)((char *)CPLModule + 8);
              *((_QWORD *)this + 9) = *((_QWORD *)CPLModule + 3);
              v16 = **((_DWORD **)CPLModule + 70);
            }
            else
            {
              v16 = 0;
            }
          }
          else
          {
            v16 = 0;
          }
          *((_DWORD *)this + 7) = v16;
          if ( v13 )
          {
            if ( DPA_InsertPtr(*((HDPA *)this + 21), 0x7FFFFFFF, v13) != -1 )
              CPL_AddModuleReference(v13);
            CPL_ReleaseModuleReference(v13);
          }
          *((_DWORD *)this + 8) = 0;
        }
      }
      i = *((_DWORD *)this + 6);
    }
    v23 = (const unsigned __int16 **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 11), i);
    if ( v23 )
    {
      CPLD_AddControlToReg(
        (CControlPanelEnum *)((char *)this + 80),
        (CControlPanelEnum *)((char *)this + 56),
        v23[1],
        *((_DWORD *)this + 8),
        &v27);
      v5 = v27;
    }
    if ( v5 )
      v6 = g_pfn_DSA_GetItemPtr(*((HDSA *)v5 + 70), *((_DWORD *)this + 8));
    ++*((_DWORD *)this + 8);
  }
  while ( !CControlPanelEnum::_CanEnumerateApplet(this, v5, (const struct CPLITEM *)v6, a2) );
LABEL_35:
  if ( v5 )
  {
    if ( v6 && !*a2 )
      IDControlCreate(
        (const unsigned __int16 *)v5 + 16,
        -*((_DWORD *)v6 + 12),
        *(const unsigned __int16 **)v6,
        *((const unsigned __int16 **)v6 + 1),
        0,
        a2);
    CPL_ReleaseModuleReference(v5);
  }
  return v4;
}
