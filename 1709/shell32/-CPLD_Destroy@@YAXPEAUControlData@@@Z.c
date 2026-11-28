/*
 * XREFs of ?CPLD_Destroy@@YAXPEAUControlData@@@Z @ 0x18009BC88
 * Callers:
 *     ??1CControlPanelFolder@@MEAA@XZ @ 0x18009B8C8 (--1CControlPanelFolder@@MEAA@XZ.c)
 *     ??1CControlPanelEnum@@AEAA@XZ @ 0x1800E0E3C (--1CControlPanelEnum@@AEAA@XZ.c)
 *     ?_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z @ 0x18033DB64 (-_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     Str_SetPtrW @ 0x1800BC220 (Str_SetPtrW.c)
 *     DPA_Destroy @ 0x1800BCAE0 (DPA_Destroy.c)
 *     DSA_Destroy @ 0x1800BDCC0 (DSA_Destroy.c)
 *     ?CPLD_FlushRegModules@@YAXPEAUControlData@@@Z @ 0x1800E1DBC (-CPLD_FlushRegModules@@YAXPEAUControlData@@@Z.c)
 */

void __fastcall CPLD_Destroy(struct ControlData *a1)
{
  struct _DSA *v2; // rcx
  int *v3; // rax
  void *v4; // rcx
  int v5; // edi
  INT_PTR v6; // rsi
  _BYTE *Ptr; // rax
  int v8; // edi
  LPWSTR *ItemPtr; // rax
  struct _DSA *v10; // rcx

  v2 = *(struct _DSA **)a1;
  if ( v2 )
    DSA_Destroy(v2);
  v3 = (int *)*((_QWORD *)a1 + 1);
  if ( v3 )
  {
    v8 = *v3;
    while ( 1 )
    {
      --v8;
      v10 = (struct _DSA *)*((_QWORD *)a1 + 1);
      if ( v8 < 0 )
        break;
      ItemPtr = (LPWSTR *)g_pfn_DSA_GetItemPtr(v10, v8);
      g_pfn_Str_SetPtrW(ItemPtr, 0LL);
    }
    DSA_Destroy(v10);
  }
  if ( *((_QWORD *)a1 + 3) )
  {
    CPLD_FlushRegModules(a1);
    v5 = **((_DWORD **)a1 + 3) - 1;
    if ( v5 >= 0 )
    {
      v6 = v5;
      do
      {
        Ptr = g_pfn_DPA_GetPtr(*((HDPA *)a1 + 3), v6);
        if ( (Ptr[4] & 1) == 0 )
          LocalFree(Ptr);
        --v6;
        --v5;
      }
      while ( v5 >= 0 );
    }
    DPA_Destroy(*((HDPA *)a1 + 3));
  }
  v4 = (void *)*((_QWORD *)a1 + 2);
  if ( v4 )
    LocalFree(v4);
  memset_0(a1, 0, 0x28uLL);
}
