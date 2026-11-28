/*
 * XREFs of ?UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z @ 0x18023DD6C
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x180037E00 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180042D60 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 * Callees:
 *     ?AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z @ 0x18003CC2C (-AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z.c)
 *     ?Step@?$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ @ 0x18007B0E8 (-Step@-$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ.c)
 */

void __fastcall CChangeNotify::UpdateSpecialAlias(CChangeNotify *this, int a2)
{
  char *v3; // rbx
  unsigned int i; // edi
  int v6; // r9d
  int v7; // r10d
  _DWORD *v8; // rax
  char *v9; // [rsp+20h] [rbp-18h] BYREF
  _DWORD *v10; // [rsp+28h] [rbp-10h]

  v3 = (char *)&unk_180556C8C;
  for ( i = 0; i < 5; ++i )
  {
    if ( a2 == *((_DWORD *)v3 - 1) || a2 == *(_DWORD *)v3 )
    {
      v10 = 0LL;
      v9 = (char *)this + 80;
      while ( (unsigned int)CLinkedWalk<CRegisteredClient>::Step((__int64)&v9) )
      {
        v8 = v10;
        if ( v10 )
          v8 = v10 + 2;
        if ( v8 && v8[28] && v7 == v8[29] && v6 == v8[30] )
          goto LABEL_14;
      }
      v8 = 0LL;
LABEL_14:
      if ( v8 )
      {
        v8[28] = 0;
        if ( !v8[21] )
          v8[10] = 1;
      }
      CChangeNotify::AddSpecialAlias((__int64)this, *(_DWORD *)v3, *((_DWORD *)v3 - 1), *((_DWORD *)v3 + 1));
    }
    v3 += 12;
  }
}
