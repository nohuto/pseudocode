/*
 * XREFs of ?Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x180296AB0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     SHILCloneFirst @ 0x1800C510C (SHILCloneFirst.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18029749C (-_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IncludeCategory@CCategoryEnum@@AEAAHH@Z @ 0x180297A14 (-_IncludeCategory@CCategoryEnum@@AEAAHH@Z.c)
 */

__int64 __fastcall CCategoryEnum::Next(CCategoryEnum *this, BOOL SecuritySet, LPVOID *a3, unsigned int *a4)
{
  __int64 v4; // rbp
  unsigned int *v5; // rdi
  int v7; // eax
  int IDList; // esi
  int *v10; // rax
  int v11; // r12d
  int v12; // edx
  int *v13; // rcx
  int v14; // r15d
  int v15; // r12d
  PVOID ItemPtr; // rdi
  const ITEMIDLIST *v17; // rax
  __int64 v18; // rbx
  int v21; // [rsp+24h] [rbp-54h]
  __int64 v23; // [rsp+30h] [rbp-48h] BYREF

  v4 = 0LL;
  v5 = a4;
  v7 = SecuritySet;
  IDList = 1;
  if ( (*((_BYTE *)this + 92) & 0x20) == 0 )
    goto LABEL_5;
  v10 = (int *)*((_QWORD *)this + 20);
  if ( !v10 )
  {
    v7 = SecuritySet;
LABEL_5:
    v11 = 0;
    goto LABEL_6;
  }
  v11 = *v10;
  v7 = SecuritySet;
LABEL_6:
  v21 = v11;
  do
  {
    if ( v7 == (_DWORD)v4 )
      break;
    v12 = *((_DWORD *)this + 42);
    if ( v12 >= v11 )
      break;
    if ( (unsigned int)CCategoryEnum::_IncludeCategory(this, v12) )
    {
      IDList = CCategoryEnum::_CreateIDList(this, *((_DWORD *)this + 42), (struct _ITEMID_CHILD **)&a3[v4], 0LL);
      if ( IDList >= 0 )
        v4 = (unsigned int)(v4 + 1);
    }
    ++*((_DWORD *)this + 42);
    v7 = SecuritySet;
  }
  while ( IDList >= 0 );
  if ( IDList < 0 )
    goto LABEL_30;
  if ( v7 != (_DWORD)v4 )
  {
    v13 = (int *)*((_QWORD *)this + 27);
    v14 = *((_DWORD *)this + 42) - v11;
    if ( v13 )
      v15 = *v13;
    else
      v15 = 0;
    do
    {
      if ( v7 == (_DWORD)v4 || v14 >= v15 )
        break;
      ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 27), v14);
      IDList = (*(__int64 (__fastcall **)(_QWORD, PVOID, __int64 *))(**((_QWORD **)this + 6) + 32LL))(
                 *((_QWORD *)this + 6),
                 ItemPtr,
                 &v23);
      if ( IDList >= 0 )
      {
        v17 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 24LL))(v23);
        IDList = SHILCloneFirst(v17, (LPITEMIDLIST *)&a3[v4]);
        if ( IDList >= 0 )
          v4 = (unsigned int)(v4 + 1);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      }
      v7 = SecuritySet;
      ++v14;
    }
    while ( IDList >= 0 );
    v5 = a4;
    *((_DWORD *)this + 42) = v14 + v21;
    v7 = SecuritySet;
  }
  if ( IDList < 0 )
  {
LABEL_30:
    if ( (_DWORD)v4 )
    {
      v18 = (unsigned int)v4;
      do
      {
        CoTaskMemFree(*a3++);
        --v18;
      }
      while ( v18 );
    }
    LODWORD(v4) = 0;
  }
  else if ( v7 != (_DWORD)v4 )
  {
    IDList = 1;
  }
  if ( v5 )
    *v5 = v4;
  return (unsigned int)IDList;
}
