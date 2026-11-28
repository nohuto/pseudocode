/*
 * XREFs of ?_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z @ 0x180355280
 * Callers:
 *     ?RealMessage@CBitBucketViewCB@@UEAAJI_K_J@Z @ 0x1803536A0 (-RealMessage@CBitBucketViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     SHChangeNotifyDeregister @ 0x1800589C0 (SHChangeNotifyDeregister.c)
 *     DSA_InsertItem @ 0x18005BD40 (DSA_InsertItem.c)
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x18008713C (-Create@-$CDSA_Base@K@@QEAAHH@Z.c)
 *     SHChangeNotifyRegister @ 0x180100430 (SHChangeNotifyRegister.c)
 *     DSA_DestroyCallback @ 0x180120BF0 (DSA_DestroyCallback.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBitBucketViewCB::_OnSetNotificationWindow(CBitBucketViewCB *this, __int64 a2, HWND a3)
{
  HDSA *v5; // rsi
  __int64 v6; // rcx
  unsigned int i; // edi
  struct _DSA *v8; // rcx
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11; // [rsp+38h] [rbp-28h] BYREF
  SHChangeNotifyEntry pshcne; // [rsp+40h] [rbp-20h] BYREF
  int v13; // [rsp+50h] [rbp-10h] BYREF
  ULONG pitem; // [rsp+54h] [rbp-Ch] BYREF

  if ( a3 )
  {
    v5 = (HDSA *)((char *)this + 88);
    if ( !*((_QWORD *)this + 11) && CDSA_Base<unsigned long>::Create((HDSA *)this + 11, 4) )
    {
      v6 = *((_QWORD *)this + 12);
      v13 = 0;
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 144LL))(v6, &v13) >= 0 )
      {
        for ( i = 0; (int)i < v13; ++i )
        {
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 12) + 152LL))(
                 *((_QWORD *)this + 12),
                 i,
                 &GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3,
                 &v11) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v11 + 152LL))(v11, &pv) >= 0 )
            {
              pshcne.fRecursive = 0;
              pshcne.pidl = (LPCITEMIDLIST)pv;
              pitem = SHChangeNotifyRegister(a3, 32771, 145439, 0x4A0u, 1, &pshcne);
              if ( pitem && DSA_InsertItem(*v5, 0x7FFFFFFF, &pitem) == -1 )
                SHChangeNotifyDeregister(pitem);
              CoTaskMemFree(pv);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
        }
      }
    }
  }
  else
  {
    v8 = (struct _DSA *)*((_QWORD *)this + 11);
    if ( v8 )
    {
      g_pfn_DSA_DestroyCallback(v8, (PFNDAENUMCALLBACK)CBitBucketViewCB::_ChangeNotifyDeregister, 0LL);
      *((_QWORD *)this + 11) = 0LL;
    }
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 12) + 24LL))(*((_QWORD *)this + 12));
  }
  return 0LL;
}
