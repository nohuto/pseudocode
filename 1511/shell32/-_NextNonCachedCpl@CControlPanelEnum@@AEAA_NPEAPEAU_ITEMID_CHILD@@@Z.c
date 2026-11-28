/*
 * XREFs of ?_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x18014ED74
 * Callers:
 *     ?Next@CControlPanelEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x18014F0B0 (-Next@CControlPanelEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800C1EF0 (DSA_InsertItem.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?CPLD_FlushRegModules@@YAXPEAUControlData@@@Z @ 0x1800DDCD0 (-CPLD_FlushRegModules@@YAXPEAUControlData@@@Z.c)
 *     DPA_InsertPtr @ 0x18011B790 (DPA_InsertPtr.c)
 *     ?IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x18014F1A0 (-IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z @ 0x18014F4C8 (-CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z.c)
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x18014F730 (-CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 *     ?_CanEnumerateApplet@CControlPanelEnum@@AEAA_NPEBUCPLMODULE@@PEBUCPLITEM@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803A3998 (-_CanEnumerateApplet@CControlPanelEnum@@AEAA_NPEBUCPLMODULE@@PEBUCPLITEM@@PEAPEAU_ITEMID_CHILD@@.c)
 *     ?CPLD_AddControlToReg@@YAHPEAUControlData@@PEBUMINST@@PEBGHPEAPEAUCPLMODULE@@@Z @ 0x18042EF00 (-CPLD_AddControlToReg@@YAHPEAUControlData@@PEBUMINST@@PEBGHPEAPEAUCPLMODULE@@@Z.c)
 *     ?CPL_AddModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x18042F0F4 (-CPL_AddModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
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
  unsigned int *v13; // rax
  unsigned int v14; // eax
  struct CPLMODULE *v16; // r12
  const unsigned __int16 **v17; // rax
  struct CPLMODULE *CPLModule; // rsi
  int v19; // ecx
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
      v13 = (unsigned int *)*((_QWORD *)this + 21);
      if ( v13 )
        v14 = *v13;
      else
        v14 = 0;
      if ( *((_DWORD *)this + 6) >= v14 )
        return 0;
      Ptr = (struct CPLMODULE *)g_pfn_DPA_GetPtr(*((HDPA *)this + 21), *((unsigned int *)this + 6));
      v5 = Ptr;
      if ( !Ptr )
        goto LABEL_27;
      CPL_AddModuleReference(Ptr);
      ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)v5 + 70), *((_DWORD *)this + 8));
      ++*((_DWORD *)this + 8);
      v6 = ItemPtr;
      v22 = (_DWORD *)*((_QWORD *)v5 + 70);
      if ( !v22 )
        goto LABEL_27;
      if ( *((_DWORD *)this + 8) >= *v22 )
        break;
LABEL_28:
      if ( CControlPanelEnum::_CanEnumerateApplet(this, v5, (const struct CPLITEM *)v6, a2) )
        goto LABEL_36;
    }
    *((_DWORD *)this + 8) = 0;
LABEL_27:
    ++*((_DWORD *)this + 6);
    goto LABEL_28;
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
          v16 = 0LL;
          v11[4] = v12 | 4;
          v17 = (const unsigned __int16 **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 11), *((_DWORD *)this + 6));
          if ( !v17 )
            goto LABEL_18;
          CPLModule = CPL_LoadCPLModule(*v17, 0);
          if ( !CPLModule )
            goto LABEL_18;
          v24 = **((_DWORD **)this + 10);
          while ( 1 )
          {
            --v24;
            v25 = (struct _DSA *)*((_QWORD *)this + 10);
            if ( v24 < 0 )
              break;
            v26 = g_pfn_DSA_GetItemPtr(v25, v24);
            if ( v26 && *(_QWORD *)v26 == *((_QWORD *)CPLModule + 1) && v26[2] == *((_DWORD *)CPLModule + 4) )
              goto LABEL_44;
          }
          if ( DSA_InsertItem(v25, 0x7FFFFFFF, (char *)CPLModule + 8) >= 0 )
            goto LABEL_45;
LABEL_44:
          CPL_ReleaseModuleReference(CPLModule);
          CPLModule = 0LL;
LABEL_45:
          if ( CPLModule )
          {
            v16 = CPLModule;
            *(_OWORD *)((char *)this + 56) = *(_OWORD *)((char *)CPLModule + 8);
            *((_QWORD *)this + 9) = *((_QWORD *)CPLModule + 3);
            v19 = **((_DWORD **)CPLModule + 70);
          }
          else
          {
LABEL_18:
            v19 = 0;
          }
          *((_DWORD *)this + 7) = v19;
          if ( v16 )
          {
            if ( DPA_InsertPtr(*((HDPA *)this + 21), 0x7FFFFFFF, v16) != -1 )
              CPL_AddModuleReference(v16);
            CPL_ReleaseModuleReference(v16);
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
LABEL_36:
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
