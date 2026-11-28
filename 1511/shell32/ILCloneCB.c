/*
 * XREFs of ILCloneCB @ 0x1800C4BF8
 * Callers:
 *     ILIsParent @ 0x180093930 (ILIsParent.c)
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x1800CE1E0 (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x180103C10 (-_InsertAlias@CChangeNotify@@AEAAHPEAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x18010A3D0 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

char *__fastcall ILCloneCB(void *Src, size_t Size)
{
  size_t v2; // rbp
  char *v4; // rsi
  size_t v5; // r14
  LPMALLOC ppMalloc; // [rsp+20h] [rbp-38h] BYREF

  v2 = (unsigned int)Size;
  v4 = 0LL;
  if ( (int)Size + 2 >= (unsigned int)Size )
  {
    v4 = (char *)CoTaskMemAlloc((unsigned int)(Size + 2));
    if ( v4 )
    {
      v5 = 0LL;
      if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
      {
        v5 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v4);
        ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
      }
      memset_0(v4, 0, v5);
      memcpy_0(v4, Src, v2);
      *(_WORD *)&v4[v2] = 0;
    }
  }
  return v4;
}
