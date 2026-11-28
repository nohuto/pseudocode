/*
 * XREFs of ?CPLD_Destroy@@YAXPEAUControlData@@@Z @ 0x18004F790
 * Callers:
 *     ??1CControlPanelFolder@@MEAA@XZ @ 0x18004F160 (--1CControlPanelFolder@@MEAA@XZ.c)
 *     ??1CControlPanelEnum@@AEAA@XZ @ 0x1800FF36C (--1CControlPanelEnum@@AEAA@XZ.c)
 *     ?_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z @ 0x180340480 (-_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x180095480 (Str_SetPtrW.c)
 *     DPA_Destroy @ 0x180095690 (DPA_Destroy.c)
 *     DSA_Destroy @ 0x180096A50 (DSA_Destroy.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     ?CPLD_FlushRegModules@@YAXPEAUControlData@@@Z @ 0x180100630 (-CPLD_FlushRegModules@@YAXPEAUControlData@@@Z.c)
 */

void __fastcall CPLD_Destroy(struct ControlData *a1)
{
  struct _DSA *v2; // rcx
  int *v3; // rax
  void *v4; // rcx
  int v5; // edi
  LPWSTR *ItemPtr; // rax
  struct _DSA *v7; // rcx
  int v8; // edi
  INT_PTR v9; // rsi
  _BYTE *Ptr; // rax

  v2 = *(struct _DSA **)a1;
  if ( v2 )
    DSA_Destroy(v2);
  v3 = (int *)*((_QWORD *)a1 + 1);
  if ( v3 )
  {
    v5 = *v3;
    while ( 1 )
    {
      --v5;
      v7 = (struct _DSA *)*((_QWORD *)a1 + 1);
      if ( v5 < 0 )
        break;
      ItemPtr = (LPWSTR *)g_pfn_DSA_GetItemPtr(v7, v5);
      g_pfn_Str_SetPtrW(ItemPtr, 0LL);
    }
    DSA_Destroy(v7);
  }
  if ( *((_QWORD *)a1 + 3) )
  {
    CPLD_FlushRegModules(a1);
    v8 = **((_DWORD **)a1 + 3) - 1;
    if ( v8 >= 0 )
    {
      v9 = v8;
      do
      {
        Ptr = g_pfn_DPA_GetPtr(*((HDPA *)a1 + 3), v9);
        if ( (Ptr[4] & 1) == 0 )
          LocalFree(Ptr);
        --v9;
        --v8;
      }
      while ( v8 >= 0 );
    }
    DPA_Destroy(*((HDPA *)a1 + 3));
  }
  v4 = (void *)*((_QWORD *)a1 + 2);
  if ( v4 )
    LocalFree(v4);
  memset_0(a1, 0, 0x28uLL);
}
