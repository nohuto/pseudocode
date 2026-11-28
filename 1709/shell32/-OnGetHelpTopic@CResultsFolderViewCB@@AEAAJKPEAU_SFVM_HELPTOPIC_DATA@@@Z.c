/*
 * XREFs of ?OnGetHelpTopic@CResultsFolderViewCB@@AEAAJKPEAU_SFVM_HELPTOPIC_DATA@@@Z @ 0x18034D4F4
 * Callers:
 *     ?RealMessage@CResultsFolderViewCB@@UEAAJI_K_J@Z @ 0x18034D9D0 (-RealMessage@CResultsFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800F17C8 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 */

__int64 __fastcall CResultsFolderViewCB::OnGetHelpTopic(
        CResultsFolderViewCB *this,
        __int64 a2,
        struct _SFVM_HELPTOPIC_DATA *a3)
{
  int v4; // eax
  __int64 v5; // rcx
  unsigned int v6; // edx
  signed __int64 v7; // r9
  WCHAR v8; // ax
  signed __int64 v9; // r9
  WCHAR v10; // ax
  __int64 result; // rax

  v4 = IsOS_OS_ANYSERVER();
  v5 = 260LL;
  v6 = 0;
  if ( v4 )
  {
    v7 = (char *)L"find.chm" - (char *)a3;
    while ( v5 != -2147483386 )
    {
      v8 = *(WCHAR *)((char *)a3->wszHelpFile + v7);
      if ( !v8 )
        break;
      a3->wszHelpFile[0] = v8;
      a3 = (struct _SFVM_HELPTOPIC_DATA *)((char *)a3 + 2);
      if ( !--v5 )
        goto LABEL_14;
    }
  }
  else
  {
    a3 = (struct _SFVM_HELPTOPIC_DATA *)((char *)a3 + 520);
    v9 = (char *)L"hcp://services/subsite?node=Unmapped/Search" - (char *)a3;
    while ( v5 != -2147483386 )
    {
      v10 = *(WCHAR *)((char *)a3->wszHelpFile + v9);
      if ( !v10 )
        break;
      a3->wszHelpFile[0] = v10;
      a3 = (struct _SFVM_HELPTOPIC_DATA *)((char *)a3 + 2);
      if ( !--v5 )
      {
LABEL_14:
        a3 = (struct _SFVM_HELPTOPIC_DATA *)((char *)a3 - 2);
        v6 = -2147024774;
        break;
      }
    }
  }
  result = v6;
  a3->wszHelpFile[0] = 0;
  return result;
}
