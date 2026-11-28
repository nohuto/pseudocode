/*
 * XREFs of ?GetLastOccupiedCellInColumn@CItemLayoutResolver@@UEAAJAEBJAEBU_GUID@@PEAUtagPOINT@@PEA_N@Z @ 0x1805C1B80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CItemLayoutResolver::GetLastOccupiedCellInColumn(
        CItemLayoutResolver *this,
        LONG *a2,
        const struct _GUID *a3,
        struct tagPOINT *a4,
        bool *a5)
{
  __int64 (__fastcall *v9)(CItemLayoutResolver *, char *); // rbx
  int v10; // eax
  unsigned int v11; // ebx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  struct tagPOINT v18; // rax
  struct tagPOINT v19; // [rsp+20h] [rbp-30h] BYREF
  __int128 v20; // [rsp+28h] [rbp-28h] BYREF
  char v21[12]; // [rsp+38h] [rbp-18h] BYREF
  int v22; // [rsp+44h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  v9 = *(__int64 (__fastcall **)(CItemLayoutResolver *, char *))(*(_QWORD *)this + 184LL);
  v20 = xmmword_1806AF508;
  v10 = v9(this, v21);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v19.x = *a2;
    v19.y = v22 - 1;
    if ( v22 - 1 < 0 )
    {
      v14 = *((_QWORD *)&v20 + 1);
      v15 = v20;
    }
    else
    {
      do
      {
        v13 = (*(__int64 (__fastcall **)(CItemLayoutResolver *, struct tagPOINT *, __int128 *))(*(_QWORD *)this + 176LL))(
                this,
                &v19,
                &v20);
        v14 = *((_QWORD *)&v20 + 1);
        v15 = v20;
        if ( v13 >= 0 )
        {
          v16 = v20;
          if ( !(_QWORD)v20 )
            v16 = *((_QWORD *)&v20 + 1);
          if ( v16 )
          {
            v17 = v20 - *(_QWORD *)&a3->Data1;
            if ( (_QWORD)v20 == *(_QWORD *)&a3->Data1 )
              v17 = *((_QWORD *)&v20 + 1) - *(_QWORD *)a3->Data4;
            if ( v17 )
              break;
          }
        }
        --v19.y;
      }
      while ( v19.y >= 0 );
    }
    if ( !v15 )
      v15 = v14;
    v18 = v19;
    *a5 = v15 == 0;
    *a4 = v18;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xE7,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\itemlayoutresolver.cpp",
      (const char *)(unsigned int)v10);
    return v11;
  }
}
