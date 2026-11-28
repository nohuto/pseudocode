/*
 * XREFs of SHRemoveSkipBindCtx @ 0x1805783A4
 * Callers:
 *     ?_CleanUpBindCtx@CFolderShortcut@@AEAAJPEAPEAUIBindCtx@@@Z @ 0x180379200 (-_CleanUpBindCtx@CFolderShortcut@@AEAAJPEAPEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18009BF34 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?DoObjectsHaveSameCLSID@@YAHPEAUIUnknown@@0@Z @ 0x1805780C8 (-DoObjectsHaveSameCLSID@@YAHPEAUIUnknown@@0@Z.c)
 */

__int64 __fastcall SHRemoveSkipBindCtx(struct IBindCtx *a1, struct IUnknown *a2)
{
  __int64 result; // rax
  unsigned int v5; // esi
  struct IUnknown *v6; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v7; // [rsp+60h] [rbp+30h] BYREF
  void *v8; // [rsp+70h] [rbp+40h] BYREF
  struct IUnknown *v9; // [rsp+78h] [rbp+48h] BYREF

  if ( ((int (__fastcall *)(struct IBindCtx *, const wchar_t *, struct IUnknown **))a1->lpVtbl->GetObjectParam)(
         a1,
         L"Skip Binding CLSID",
         &v9) >= 0 )
  {
    if ( (unsigned int)DoObjectsHaveSameCLSID(v9, a2) )
      ((void (__fastcall *)(struct IBindCtx *, const wchar_t *))a1->lpVtbl->RevokeObjectParam)(
        a1,
        L"Skip Binding CLSID");
    ((void (__fastcall *)(struct IUnknown *))v9->lpVtbl->Release)(v9);
  }
  result = GetObjectFromBindCtx(a1, L"SkipBindingCLSIDArray", &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v8);
  if ( (int)result >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v8 + 24LL))(v8, &v7) >= 0 )
    {
      v5 = v7;
      while ( (--v5 & 0x80000000) == 0 )
      {
        if ( (*(int (__fastcall **)(void *, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)v8 + 32LL))(
               v8,
               v5,
               &GUID_00000000_0000_0000_c000_000000000046,
               &v6) >= 0 )
        {
          if ( (unsigned int)DoObjectsHaveSameCLSID(v6, a2) )
            (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v8 + 56LL))(v8, v5);
          ((void (__fastcall *)(struct IUnknown *))v6->lpVtbl->Release)(v6);
        }
      }
    }
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return result;
}
