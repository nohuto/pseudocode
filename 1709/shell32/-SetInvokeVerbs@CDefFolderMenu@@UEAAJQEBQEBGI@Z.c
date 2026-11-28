/*
 * XREFs of ?SetInvokeVerbs@CDefFolderMenu@@UEAAJQEBQEBGI@Z @ 0x1801FE5E0
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x18007A0A4 (-RemoveAll@-$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUBr.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?InsertAt@CCoArrayOfStrings@@QEAAJPEBG_K@Z @ 0x1801FDFAC (-InsertAt@CCoArrayOfStrings@@QEAAJPEBG_K@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1804830E8 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 */

__int64 __fastcall CDefFolderMenu::SetInvokeVerbs(
        CDefFolderMenu *this,
        const unsigned __int16 *const *const a2,
        unsigned int a3)
{
  int v6; // edi
  __int64 v7; // rbx
  int v8; // eax
  LPVOID *v9; // rsi
  unsigned __int64 v10; // r14
  unsigned __int64 i; // rbx
  LPVOID *v13; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int64 v14; // [rsp+28h] [rbp-28h]
  __int64 v15; // [rsp+30h] [rbp-20h]
  __int64 v16; // [rsp+38h] [rbp-18h]

  v6 = 1;
  if ( !*((_QWORD *)this + 160) )
  {
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v7 = 0LL;
    v6 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
           &v13,
           a3);
    if ( v6 < 0 )
      goto LABEL_7;
    do
    {
      if ( (unsigned int)v7 >= a3 )
        break;
      v8 = CCoArrayOfStrings::InsertAt((CCoArrayOfStrings *)&v13, a2[v7], (unsigned int)v7);
      v7 = (unsigned int)(v7 + 1);
      v6 = v8;
    }
    while ( v8 >= 0 );
    if ( v6 < 0 )
    {
LABEL_7:
      v10 = v14;
      v9 = v13;
    }
    else
    {
      *((_QWORD *)this + 159) = v13;
      *((_QWORD *)this + 161) = v15;
      *((_QWORD *)this + 160) = v14;
      *((_QWORD *)this + 162) = v16;
      v9 = 0LL;
      v15 = 0LL;
      v10 = 0LL;
    }
    for ( i = 0LL; i < v10; ++i )
    {
      CoTaskMemFree(v9[i]);
      v9[i] = 0LL;
    }
    CoTaskMemFree(v9);
    v13 = 0LL;
    v14 = 0LL;
    v16 = 0LL;
    CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)&v13);
  }
  return (unsigned int)v6;
}
