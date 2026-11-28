/*
 * XREFs of ?_InitializePreviewer@CRichPreviewBackgroundThreadData@@AEAAJPEAUIShellItem@@K@Z @ 0x18041FBC4
 * Callers:
 *     ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z @ 0x18041F664 (-_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ @ 0x18041F5CC (-_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ.c)
 *     ?_InitializeWithStream@CRichPreviewBackgroundThreadData@@AEAAHPEAUIShellItem@@PEAUIInitializeWithStream@@K@Z @ 0x18041FF40 (-_InitializeWithStream@CRichPreviewBackgroundThreadData@@AEAAHPEAUIShellItem@@PEAUIInitializeWit.c)
 *     ?_NotifyError@CRichPreviewBackgroundThreadData@@AEAAXJ@Z @ 0x180420094 (-_NotifyError@CRichPreviewBackgroundThreadData@@AEAAXJ@Z.c)
 */

__int64 __fastcall CRichPreviewBackgroundThreadData::_InitializePreviewer(
        CRichPreviewBackgroundThreadData *this,
        struct IShellItem *a2)
{
  int v4; // ebx
  int v5; // r14d
  unsigned int v6; // r9d
  _QWORD *v7; // rsi
  void *v8; // rcx
  __int64 v10; // [rsp+30h] [rbp-30h] BYREF
  struct IInitializeWithStream *v11; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h] BYREF

  v4 = 0;
  v5 = 0;
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, struct IInitializeWithStream **))this + 14))(
         *((_QWORD *)this + 14),
         &GUID_b824b49d_22ac_4161_ac8a_9916e8fa3f7f,
         &v11) < 0
    || (v4 = CRichPreviewBackgroundThreadData::_InitializeWithStream(this, a2, v11, v6),
        ((void (__fastcall *)(struct IInitializeWithStream *))v11->lpVtbl->Release)(v11),
        !v4) )
  {
    if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 14))(
           *((_QWORD *)this + 14),
           &GUID_7f73be3f_fb79_493c_a6c7_7ee14e245841,
           &v10) < 0 )
      goto LABEL_7;
    if ( (*(int (__fastcall **)(__int64, struct IShellItem *, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, a2, 0LL) >= 0 )
      v4 = 1;
    (*(void (**)(void))(*(_QWORD *)v10 + 16LL))();
    if ( !v4 )
    {
LABEL_7:
      if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 14))(
             *((_QWORD *)this + 14),
             &GUID_b7d14566_0509_4cce_a71f_0a554233bd9b,
             &v10) >= 0 )
      {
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
                 &v13) >= 0 )
          {
            v7 = (_QWORD *)((char *)this + 120);
            v8 = (void *)*((_QWORD *)this + 15);
            if ( v8 )
            {
              CoTaskMemFree(v8);
              *v7 = 0LL;
            }
            if ( (*(int (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v13 + 24LL))(v13, 0LL, 4LL) >= 0 )
            {
              if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, *v7, 0LL) < 0 )
              {
                v5 = 1;
                CRichPreviewBackgroundThreadData::_CleanupTempFile(this);
              }
              else
              {
                v4 = 1;
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
          }
        }
        else
        {
          if ( (*(int (__fastcall **)(__int64, LPVOID, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, pv, 0LL) < 0 )
            v5 = 1;
          else
            v4 = 1;
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      if ( !v4 )
        CRichPreviewBackgroundThreadData::_NotifyError(this, v5 - 2147217663);
    }
  }
  return v4 == 0 ? 0x80004002 : 0;
}
