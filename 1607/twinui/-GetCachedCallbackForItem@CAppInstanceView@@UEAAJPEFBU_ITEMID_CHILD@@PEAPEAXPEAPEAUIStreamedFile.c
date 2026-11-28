/*
 * XREFs of ?GetCachedCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAXPEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x180464AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18019277C (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x18045C438 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?_EnsureCallbackHashTable@CAppInstanceView@@AEAAJXZ @ 0x18046C03C (-_EnsureCallbackHashTable@CAppInstanceView@@AEAAJXZ.c)
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x18046CA3C (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 *     ?_GetPlmSentinel@@YAJPEBG0W4GET_PACKAGE_SENTINEL_DISPOSITION@@PEAPEAX@Z @ 0x1805859EC (-_GetPlmSentinel@@YAJPEBG0W4GET_PACKAGE_SENTINEL_DISPOSITION@@PEAPEAX@Z.c)
 *     ?GetPsmKeyFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z @ 0x1805924DC (-GetPsmKeyFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAppInstanceView::GetCachedCallbackForItem(
        CAppInstanceView *this,
        const ITEMIDLIST *a2,
        void **a3,
        struct IStreamedFileDataRequestedCallback **a4)
{
  int Value; // ebx
  unsigned __int8 **v9; // r9
  __int64 v10; // rax
  unsigned __int16 **v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r8
  void *v14; // rax
  int *v16; // [rsp+20h] [rbp-30h]
  __int64 v17; // [rsp+20h] [rbp-30h]
  unsigned __int8 v18[8]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v19; // [rsp+48h] [rbp-8h]
  void *v20; // [rsp+90h] [rbp+40h] BYREF
  LPVOID pv; // [rsp+A0h] [rbp+50h] BYREF
  HLOCAL hMem; // [rsp+A8h] [rbp+58h] BYREF

  v19 = -2LL;
  *a3 = 0LL;
  *a4 = 0LL;
  Value = CAppInstanceView::_EnsureCallbackHashTable((CAppInstanceView *)((char *)this - 112));
  if ( Value >= 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    Value = DisplayNameOfAsString(*((struct IShellFolder **)this + 17), a2, 0x8001u, (LPWSTR *)&pv);
    if ( Value >= 0 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( *((_WORD *)pv + v10) );
      Value = CByteHashTable::_GetValue(
                (CAppInstanceView *)((char *)this + 264),
                (const unsigned __int8 *)pv,
                2 * (int)v10 + 2,
                v9,
                v16,
                v18,
                8);
      if ( Value >= 0 )
      {
        hMem = 0LL;
        LocalFree(0LL);
        Value = CallerIdentity::GetPsmKeyFromProcessId(*((_DWORD *)this + 27), &hMem, v11);
        if ( Value >= 0 )
        {
          v20 = 0LL;
          Value = _GetPlmSentinel(v12, hMem, v13, &v20, v17);
          if ( Value >= 0 )
          {
            Value = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IStreamedFileDataRequestedCallback **))v18)(
                      *(_QWORD *)v18,
                      &GUID_fd1cd0ec_09b7_43e3_845d_69f6b4b02922,
                      a4);
            if ( Value >= 0 )
            {
              v14 = v20;
              v20 = 0LL;
              *a3 = v14;
            }
          }
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&v20);
        }
        LocalFree(hMem);
      }
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)Value;
}
