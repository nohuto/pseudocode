/*
 * XREFs of ?_InitializePreviewer@CRichPreviewBackgroundThreadData@@AEAAJPEAUIShellItem@@K@Z @ 0x1804AEA0C
 * Callers:
 *     ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z @ 0x1804AE4D0 (-_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ @ 0x1804AE430 (-_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ.c)
 *     ?_InitializeWithStream@CRichPreviewBackgroundThreadData@@AEAAHPEAUIShellItem@@PEAUIInitializeWithStream@@K@Z @ 0x1804AED9C (-_InitializeWithStream@CRichPreviewBackgroundThreadData@@AEAAHPEAUIShellItem@@PEAUIInitializeWit.c)
 *     ?_NotifyError@CRichPreviewBackgroundThreadData@@AEAAXJ@Z @ 0x1804AEE9C (-_NotifyError@CRichPreviewBackgroundThreadData@@AEAAXJ@Z.c)
 */

__int64 __fastcall CRichPreviewBackgroundThreadData::_InitializePreviewer(
        CRichPreviewBackgroundThreadData *this,
        struct IShellItem *a2)
{
  unsigned int v4; // ebx
  int v5; // esi
  int v6; // r15d
  unsigned int v7; // r9d
  LPVOID *v8; // r14
  int v9; // edx
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  struct IInitializeWithStream *v12; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h] BYREF

  v4 = 0;
  v5 = 0;
  v6 = 0;
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, struct IInitializeWithStream **))this + 13))(
         *((_QWORD *)this + 13),
         &GUID_b824b49d_22ac_4161_ac8a_9916e8fa3f7f,
         &v12) < 0
    || (v5 = CRichPreviewBackgroundThreadData::_InitializeWithStream(this, a2, v12, v7),
        ((void (__fastcall *)(struct IInitializeWithStream *))v12->lpVtbl->Release)(v12),
        !v5) )
  {
    if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 13))(
           *((_QWORD *)this + 13),
           &GUID_7f73be3f_fb79_493c_a6c7_7ee14e245841,
           &v11) < 0 )
      goto LABEL_7;
    if ( (*(int (__fastcall **)(__int64, struct IShellItem *, _QWORD))(*(_QWORD *)v11 + 24LL))(v11, a2, 0LL) >= 0 )
      v5 = 1;
    (*(void (**)(void))(*(_QWORD *)v11 + 16LL))();
    if ( !v5 )
    {
LABEL_7:
      if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 13))(
             *((_QWORD *)this + 13),
             &GUID_b7d14566_0509_4cce_a71f_0a554233bd9b,
             &v11) < 0 )
        goto LABEL_23;
      if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(
             a2,
             2147844096LL,
             &pv) < 0 )
      {
        if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, GUID *, GUID *, __int64 *))a2->lpVtbl->BindToHandler)(
               a2,
               0LL,
               &GUID_021003e9_aac0_4975_979f_14b5d4e717f8,
               &GUID_d5ab5937_4a2a_4c16_85b3_56bbed37487b,
               &v14) >= 0 )
        {
          v8 = (LPVOID *)((char *)this + 112);
          if ( *((_QWORD *)this + 14) )
          {
            CoTaskMemFree(*v8);
            *v8 = 0LL;
          }
          if ( (*(int (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v14 + 24LL))(v14, 0LL, 4LL) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, LPVOID, _QWORD))(*(_QWORD *)v11 + 24LL))(v11, *v8, 0LL) < 0 )
            {
              v6 = 1;
              CRichPreviewBackgroundThreadData::_CleanupTempFile(this);
            }
            else
            {
              v5 = 1;
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
      }
      else
      {
        if ( (*(int (__fastcall **)(__int64, LPVOID, _QWORD))(*(_QWORD *)v11 + 24LL))(v11, pv, 0LL) < 0 )
          v6 = 1;
        else
          v5 = 1;
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !v5 )
      {
        v9 = -2147217662;
        if ( v6 )
        {
LABEL_24:
          CRichPreviewBackgroundThreadData::_NotifyError(this, v9);
          return (unsigned int)-2147467262;
        }
LABEL_23:
        v9 = -2147217663;
        goto LABEL_24;
      }
    }
  }
  return v4;
}
