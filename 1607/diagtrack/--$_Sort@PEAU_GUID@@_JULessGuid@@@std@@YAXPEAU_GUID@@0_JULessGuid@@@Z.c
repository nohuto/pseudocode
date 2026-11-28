/*
 * XREFs of ??$_Sort@PEAU_GUID@@_JULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z @ 0x18004F6D4
 * Callers:
 *     ?UpdateDisallowList@CETWConsumer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180027678 (-UpdateDisallowList@CETWConsumer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$_Sort@PEAU_GUID@@_JULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z @ 0x18004F6D4 (--$_Sort@PEAU_GUID@@_JULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z.c)
 * Callees:
 *     ??$_Sort@PEAU_GUID@@_JULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z @ 0x18004F6D4 (--$_Sort@PEAU_GUID@@_JULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??$_Adjust_heap@PEAU_GUID@@_JU1@ULessGuid@@@std@@YAXPEAU_GUID@@_J1$$QEAU1@ULessGuid@@@Z @ 0x1800FC000 (--$_Adjust_heap@PEAU_GUID@@_JU1@ULessGuid@@@std@@YAXPEAU_GUID@@_J1$$QEAU1@ULessGuid@@@Z.c)
 *     ??$_Insertion_sort1@PEAU_GUID@@ULessGuid@@U1@@std@@YAXPEAU_GUID@@0ULessGuid@@0@Z @ 0x1800FC458 (--$_Insertion_sort1@PEAU_GUID@@ULessGuid@@U1@@std@@YAXPEAU_GUID@@0ULessGuid@@0@Z.c)
 *     ??$_Sort_heap@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0ULessGuid@@@Z @ 0x1800FC7EC (--$_Sort_heap@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0ULessGuid@@@Z.c)
 *     ??$_Unguarded_partition@PEAU_GUID@@ULessGuid@@@std@@YA?AU?$pair@PEAU_GUID@@PEAU1@@0@PEAU_GUID@@0ULessGuid@@@Z @ 0x1800FC88C (--$_Unguarded_partition@PEAU_GUID@@ULessGuid@@@std@@YA-AU-$pair@PEAU_GUID@@PEAU1@@0@PEAU_GUID@@0.c)
 */

void __fastcall std::_Sort<_GUID *,__int64,LessGuid>(char *a1, __int64 a2, __int64 a3, __int64 a4)
{
  char *v4; // rdi
  char v6; // bl
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // rsi
  __int64 v12; // rax
  char *v13; // rbp
  __int64 v14; // [rsp+30h] [rbp-58h] BYREF
  void *Buf2; // [rsp+38h] [rbp-50h]
  __int64 v16; // [rsp+40h] [rbp-48h]
  __int128 v17; // [rsp+48h] [rbp-40h] BYREF

  v4 = a1;
  v6 = a4;
  v7 = a2;
  v8 = (a2 - (__int64)a1) >> 4;
  if ( v8 <= 32 )
    goto LABEL_2;
  do
  {
    if ( a3 <= 0 )
      break;
    LOBYTE(a4) = v6;
    std::_Unguarded_partition<_GUID *,LessGuid>(&v14, v4, v7, a4);
    LOBYTE(v9) = v6;
    a3 = a3 / 2 / 2 + a3 / 2;
    if ( (__int64)((v14 - (_QWORD)v4) & 0xFFFFFFFFFFFFFFF0uLL) >= (__int64)((v7 - (_QWORD)Buf2) & 0xFFFFFFFFFFFFFFF0uLL) )
    {
      std::_Sort<_GUID *,__int64,LessGuid>(Buf2, v7, a3, v9);
      v7 = v14;
    }
    else
    {
      std::_Sort<_GUID *,__int64,LessGuid>(v4, v14, a3, v9);
      v4 = (char *)Buf2;
    }
    v8 = (v7 - (__int64)v4) >> 4;
  }
  while ( v8 > 32 );
  v16 = v7;
  v10 = 2LL;
  if ( v8 <= 32 )
  {
LABEL_2:
    if ( v8 >= 2 )
      std::_Insertion_sort1<_GUID *,LessGuid,_GUID>(v4);
  }
  else
  {
    v11 = (v7 - (__int64)v4) >> 4;
    if ( v11 >= 2 )
    {
      v12 = v11 / 2;
      if ( v11 / 2 > 0 )
      {
        v13 = &v4[16 * v12];
        do
        {
          v13 -= 16;
          v14 = v12 - 1;
          v17 = *(_OWORD *)v13;
          std::_Adjust_heap<_GUID *,__int64,_GUID,LessGuid>((_DWORD)v4, v12 - 1, v11, (unsigned int)&v17, v6);
          v12 = v14;
        }
        while ( v14 > 0 );
      }
    }
    LOBYTE(v10) = v6;
    std::_Sort_heap<_GUID *,LessGuid>(v4, v16, v10);
  }
}
