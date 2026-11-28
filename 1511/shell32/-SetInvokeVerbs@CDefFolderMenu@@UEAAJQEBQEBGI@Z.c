/*
 * XREFs of ?SetInvokeVerbs@CDefFolderMenu@@UEAAJQEBQEBGI@Z @ 0x1802515A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??1CCoArrayOfStrings@@QEAA@XZ @ 0x18021FD7C (--1CCoArrayOfStrings@@QEAA@XZ.c)
 *     ?InsertAt@CCoArrayOfStrings@@QEAAJPEBG_K@Z @ 0x180251084 (-InsertAt@CCoArrayOfStrings@@QEAAJPEBG_K@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1803FE374 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 */

__int64 __fastcall CDefFolderMenu::SetInvokeVerbs(
        CDefFolderMenu *this,
        const unsigned __int16 *const *const a2,
        unsigned int a3)
{
  int v6; // ebx
  __int64 v7; // rsi
  int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v14; // [rsp+20h] [rbp-30h] BYREF
  __int64 v15; // [rsp+28h] [rbp-28h]
  __int64 v16; // [rsp+30h] [rbp-20h]
  __int64 v17; // [rsp+38h] [rbp-18h]

  v6 = 1;
  if ( !*((_QWORD *)this + 160) )
  {
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v7 = 0LL;
    v6 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
           &v14,
           a3);
    if ( v6 >= 0 )
    {
      do
      {
        if ( (unsigned int)v7 >= a3 )
          break;
        v8 = CCoArrayOfStrings::InsertAt((CCoArrayOfStrings *)&v14, a2[v7], (unsigned int)v7);
        v7 = (unsigned int)(v7 + 1);
        v6 = v8;
      }
      while ( v8 >= 0 );
      if ( v6 >= 0 )
      {
        v9 = v14;
        v14 = 0LL;
        *((_QWORD *)this + 159) = v9;
        v10 = v16;
        v16 = 0LL;
        *((_QWORD *)this + 161) = v10;
        v11 = v15;
        v15 = 0LL;
        *((_QWORD *)this + 160) = v11;
        v12 = v17;
        v17 = 0LL;
        *((_QWORD *)this + 162) = v12;
      }
    }
    CCoArrayOfStrings::~CCoArrayOfStrings((CCoArrayOfStrings *)&v14);
  }
  return (unsigned int)v6;
}
