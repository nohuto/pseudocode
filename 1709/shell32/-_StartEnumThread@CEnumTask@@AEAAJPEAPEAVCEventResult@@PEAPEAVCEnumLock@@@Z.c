/*
 * XREFs of ?_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x1803DFC04
 * Callers:
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x1803DECA8 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 * Callees:
 *     ?Release@CEventResult@@QEAAKXZ @ 0x18007CD84 (-Release@CEventResult@@QEAAKXZ.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x18008A7E4 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180090668 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x1800CAFF0 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CEnumThread@@QEAA@K@Z @ 0x1803DA610 (--0CEnumThread@@QEAA@K@Z.c)
 *     ?CEnumLock_CreateInstance@@YAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x1803DAD20 (-CEnumLock_CreateInstance@@YAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z.c)
 *     ?Release@CEnumLock@@QEAAJXZ @ 0x1803DCA98 (-Release@CEnumLock@@QEAAJXZ.c)
 *     ?Run@CEnumThread@@QEAAJPEAVCEnumLock@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAUHWND__@@PEAUIShellView@@IPEAUIViewStateInfo@@PEAUIItemFilter@@PEAUIItemSetOperationCallback@@@Z @ 0x1803DCAE0 (-Run@CEnumThread@@QEAAJPEAVCEnumLock@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAUHWND__@@PEAUIShellView@@IPE.c)
 */

__int64 __fastcall CEnumTask::_StartEnumThread(CEnumTask *this, struct CEventResult **a2, struct CEnumLock **a3)
{
  int v6; // ebx
  CEnumThread *v7; // rax
  CEnumThread *v8; // rdi
  IUnknown *punk; // rdx
  int v10; // eax
  CEventResult *v11; // rax
  CEnumLock *v12; // rax
  CEnumLock *v14; // [rsp+50h] [rbp-20h] BYREF
  CEventResult *v15; // [rsp+58h] [rbp-18h] BYREF
  void *v16; // [rsp+60h] [rbp-10h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  v6 = CEnumLock_CreateInstance(&v15, &v14);
  if ( v6 >= 0 )
  {
    v6 = -2147024882;
    v7 = (CEnumThread *)operator new((DirectUI *)0xA8, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v7 )
      v8 = CEnumThread::CEnumThread(v7, *((_DWORD *)this + 58));
    else
      v8 = 0LL;
    if ( v8 )
    {
      punk = 0LL;
      v16 = 0LL;
      if ( !*((_QWORD *)this + 10)
        || (v16 = 0LL,
            v10 = CMarshaledInterface::_Unmarshal(
                    (CEnumTask *)((char *)this + 80),
                    &GUID_000214e3_0000_0000_c000_000000000046,
                    &v16,
                    1),
            punk = (IUnknown *)v16,
            v6 = v10,
            v10 >= 0) )
      {
        v6 = CEnumThread::Run(
               v8,
               v14,
               *((const struct _ITEMIDLIST_ABSOLUTE **)this + 11),
               *((_DWORD *)this + 42),
               *((HWND *)this + 17),
               punk,
               *((_DWORD *)this + 37),
               *((struct IViewStateInfo **)this + 20),
               *((struct IItemFilter **)this + 12),
               *((struct IItemSetOperationCallback **)this + 28));
        if ( v6 >= 0 )
        {
          v11 = v15;
          *a2 = v15;
          _InterlockedIncrement((volatile signed __int32 *)v11);
          v12 = v14;
          *a3 = v14;
          _InterlockedIncrement((volatile signed __int32 *)v12);
        }
        SafeRelease<IShellView>((CDefView **)&v16);
      }
      CRunnableTask::Release(v8);
    }
    CEventResult::Release(v15);
    CEnumLock::Release(v14);
  }
  return (unsigned int)v6;
}
