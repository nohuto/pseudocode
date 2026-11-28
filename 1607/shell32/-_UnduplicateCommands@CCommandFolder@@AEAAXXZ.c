/*
 * XREFs of ?_UnduplicateCommands@CCommandFolder@@AEAAXXZ @ 0x18001D9D4
 * Callers:
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18001D7DC (-_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?GetCanonicalName@CUICommand@@UEAAJPEAU_GUID@@@Z @ 0x18002DBA0 (-GetCanonicalName@CUICommand@@UEAAJPEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAt@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAJ_K@Z @ 0x1803EC2E4 (-RemoveAt@-$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 */

void __fastcall CCommandFolder::_UnduplicateCommands(CCommandFolder *this)
{
  unsigned int v1; // ebx
  _QWORD *v3; // r14
  CUICommand *v4; // rcx
  __int64 (__fastcall *v5)(CUICommand *__hidden, struct _GUID *); // rax
  int v6; // eax
  __int64 v7; // rax
  unsigned int v8; // eax
  __int64 v9; // rdi
  __int64 v10; // rbp
  __int64 v11; // r15
  CUICommand *v12; // rcx
  __int64 (__fastcall *v13)(CUICommand *__hidden, struct _GUID *); // rax
  int v14; // eax
  __int64 v15; // rax
  struct _GUID v16; // [rsp+20h] [rbp-58h] BYREF
  struct _GUID v17; // [rsp+30h] [rbp-48h] BYREF

  v1 = 0;
  if ( *((_DWORD *)this + 20) )
  {
    v3 = (_QWORD *)((char *)this + 72);
    do
    {
      v4 = *(CUICommand **)(*v3 + 16LL * v1);
      if ( v4 )
      {
        v5 = *(__int64 (__fastcall **)(CUICommand *__hidden, struct _GUID *))(*(_QWORD *)v4 + 48LL);
        v6 = v5 == CUICommand::GetCanonicalName ? CUICommand::GetCanonicalName(v4, &v16) : v5(v4, &v16);
        if ( v6 >= 0 )
        {
          v7 = *(_QWORD *)&v16.Data1 - *(_QWORD *)&GUID_NULL.Data1;
          if ( *(_QWORD *)&v16.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
            v7 = *(_QWORD *)v16.Data4 - *(_QWORD *)GUID_NULL.Data4;
          if ( v7 )
          {
            v8 = *((_DWORD *)this + 20) - 1;
            if ( v8 > v1 )
            {
              v9 = 16LL * v8;
              v10 = v8;
              v11 = v8 - v1;
              do
              {
                v12 = *(CUICommand **)(v9 + *v3);
                if ( v12 )
                {
                  v13 = *(__int64 (__fastcall **)(CUICommand *__hidden, struct _GUID *))(*(_QWORD *)v12 + 48LL);
                  v14 = v13 == CUICommand::GetCanonicalName ? CUICommand::GetCanonicalName(v12, &v17) : v13(v12, &v17);
                  if ( v14 >= 0 )
                  {
                    v15 = *(_QWORD *)&v16.Data1 - *(_QWORD *)&v17.Data1;
                    if ( *(_QWORD *)&v16.Data1 == *(_QWORD *)&v17.Data1 )
                      v15 = *(_QWORD *)v16.Data4 - *(_QWORD *)v17.Data4;
                    if ( !v15 )
                      CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::RemoveAt(
                        v3,
                        v10);
                  }
                }
                --v10;
                v9 -= 16LL;
                --v11;
              }
              while ( v11 );
            }
          }
        }
      }
      ++v1;
    }
    while ( v1 < *((_DWORD *)this + 20) );
  }
}
