/*
 * XREFs of ?AddUser@CPublishedItem@@UEAAJPEBG@Z @ 0x180404220
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800FA350 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     CDiscretionaryShareUser_CreateInstance @ 0x18040A2D4 (CDiscretionaryShareUser_CreateInstance.c)
 */

__int64 __fastcall CPublishedItem::AddUser(CPublishedItem *this, const unsigned __int16 *a2)
{
  int Instance; // ebx
  __int64 v5; // rax
  __int64 v7; // [rsp+30h] [rbp-30h] BYREF
  _TBYTE v8; // [rsp+38h] [rbp-28h]
  int v9; // [rsp+42h] [rbp-1Eh]
  __int16 v10; // [rsp+46h] [rbp-1Ah]
  void *v11; // [rsp+48h] [rbp-18h]
  __int64 *v12; // [rsp+50h] [rbp-10h] BYREF

  Instance = -2147024809;
  if ( *a2 )
  {
    Instance = CDiscretionaryShareUser_CreateInstance(*((unsigned __int16 **)this + 6));
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, GUID *, __int64 **))(*(_QWORD *)v11 + 24LL))(
                   v11,
                   0LL,
                   0LL,
                   &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                   &v12);
      if ( Instance >= 0 )
      {
        v8 = 0.0;
        v9 = 0;
        v10 = 0;
        v7 = 31LL;
        v5 = *v12;
        *(_QWORD *)&v8 = a2;
        Instance = (*(__int64 (__fastcall **)(__int64 *, const wchar_t *, __int64 *))(v5 + 32))(v12, L"s", &v7);
        if ( Instance >= 0 )
        {
          Instance = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                       (HDPA *)this + 11,
                       v11);
          if ( Instance >= 0 )
            (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 8LL))(v11);
        }
        (*(void (__fastcall **)(__int64 *))(*v12 + 16))(v12);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  return (unsigned int)Instance;
}
