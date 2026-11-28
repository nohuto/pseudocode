/*
 * XREFs of ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x1803E938C
 * Callers:
 *     ?CompareIDs@CAppsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180082F50 (-CompareIDs@CAppsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803E9ED8 (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1803EA298 (-SHCoInitialize@@YAJXZ.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803EA438 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ILCompareRelIDs @ 0x180576C7C (ILCompareRelIDs.c)
 */

__int64 __fastcall CompareIDsImpl(
        struct IShellFolder2 *a1,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  unsigned __int16 v4; // bx
  unsigned int v8; // edi
  ITEMIDLIST *v9; // r15
  const struct _ITEMIDLIST_RELATIVE *v10; // rcx
  struct _ITEMID_CHILD *v11; // r8
  int v12; // eax
  ITEMIDLIST *v13; // r12
  const struct _ITEMIDLIST_RELATIVE *v14; // rcx
  int v15; // eax
  int v16; // edi
  int v17; // eax
  struct _ITEMID_CHILD *v19; // [rsp+30h] [rbp-59h] BYREF
  struct _ITEMID_CHILD *v20; // [rsp+38h] [rbp-51h]
  __int64 v21; // [rsp+40h] [rbp-49h]
  VARIANTARG var2; // [rsp+48h] [rbp-41h] BYREF
  VARIANTARG pvarg; // [rsp+60h] [rbp-29h] BYREF
  _BYTE v24[24]; // [rsp+78h] [rbp-11h] BYREF

  HIBYTE(v4) = 0;
  v21 = a2;
  v8 = -2147024809;
  if ( a3 && a4 && *(_WORD *)a3 && *(_WORD *)a4 )
  {
    if ( a3 == a4 )
      return 0;
    v19 = 0LL;
    v9 = 0LL;
    if ( (unsigned int)ILIsChild(a3) )
    {
      v20 = v11;
    }
    else
    {
      v12 = SHILCloneFirst(v10, &v19);
      v9 = (ITEMIDLIST *)v19;
      v8 = v12;
      v20 = v19;
      if ( v12 < 0 )
        return v8;
    }
    v19 = 0LL;
    v13 = 0LL;
    if ( (unsigned int)ILIsChild(a4) )
    {
      v19 = a4;
    }
    else
    {
      v15 = SHILCloneFirst(v14, &v19);
      v13 = (ITEMIDLIST *)v19;
      v8 = v15;
      if ( v15 < 0 )
      {
LABEL_31:
        ILFree(v9);
        return v8;
      }
    }
    v8 = ((__int64 (__fastcall *)(struct IShellFolder2 *, _QWORD, _BYTE *))a1->lpVtbl->MapColumnToSCID)(
           a1,
           (unsigned __int16)v21,
           v24);
    if ( (v8 & 0x80000000) == 0 )
    {
      v16 = 0;
      if ( (unsigned int)IsAppCompatModeEnabled(25LL) )
        v16 = SHCoInitialize();
      if ( ((int (__fastcall *)(struct IShellFolder2 *, struct _ITEMID_CHILD *, _BYTE *, VARIANTARG *))a1->lpVtbl->GetDetailsEx)(
             a1,
             v20,
             v24,
             &pvarg) < 0 )
        VariantInit(&pvarg);
      if ( ((int (__fastcall *)(struct IShellFolder2 *, struct _ITEMID_CHILD *, _BYTE *, VARIANTARG *))a1->lpVtbl->GetDetailsEx)(
             a1,
             v19,
             v24,
             &var2) < 0 )
        VariantInit(&var2);
      if ( (unsigned int)IsAppCompatModeEnabled(25LL) && !v16 )
        CoUninitialize();
      v17 = VariantCompare(&pvarg, &var2);
      if ( v17 )
      {
        if ( v17 >= 0 )
          LOBYTE(v4) = v17 > 0;
        else
          v4 = -1;
        v8 = v4;
      }
      else
      {
        v8 = ILCompareRelIDs(a1, a3, a4, v21);
      }
      VariantClear(&var2);
      VariantClear(&pvarg);
    }
    ILFree(v13);
    goto LABEL_31;
  }
  return v8;
}
