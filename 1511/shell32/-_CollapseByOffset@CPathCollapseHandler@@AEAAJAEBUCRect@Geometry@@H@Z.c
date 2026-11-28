/*
 * XREFs of ?_CollapseByOffset@CPathCollapseHandler@@AEAAJAEBUCRect@Geometry@@H@Z @ 0x1805C4D40
 * Callers:
 *     ?Collapse@CPathCollapseHandler@@UEAAJAEBUCRect@Geometry@@0@Z @ 0x180213420 (-Collapse@CPathCollapseHandler@@UEAAJAEBUCRect@Geometry@@0@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPathCollapseHandler::_CollapseByOffset(
        CPathCollapseHandler *this,
        const struct Geometry::CRect *a2)
{
  int v2; // eax
  int v5; // r14d
  int v6; // eax
  int v7; // eax
  unsigned int v8; // r15d
  signed int v9; // r12d
  __int64 v10; // r9
  char *v11; // rdx
  __int64 v12; // r8
  __int128 *v13; // rax
  __int128 v14; // xmm0
  __int64 v15; // rax
  __int64 v16; // rdi
  int v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // rdi
  __int64 v21; // rdx
  int v22; // [rsp+20h] [rbp-49h]
  __int128 v23; // [rsp+30h] [rbp-39h] BYREF
  __int128 v24; // [rsp+40h] [rbp-29h] BYREF
  __int128 v25; // [rsp+50h] [rbp-19h] BYREF
  char v26; // [rsp+60h] [rbp-9h] BYREF
  char v27; // [rsp+70h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v2 = *((_DWORD *)this + 6);
  if ( v2 )
    v5 = *(_DWORD *)a2;
  else
    v5 = *((_DWORD *)a2 + 1);
  if ( v2 )
    v6 = *((_DWORD *)a2 + 2);
  else
    v6 = *((_DWORD *)a2 + 3);
  v22 = v6;
  if ( v5 < v6 )
  {
LABEL_8:
    v7 = *((_DWORD *)this + 6);
    if ( v7 )
      v8 = *((_DWORD *)a2 + 1);
    else
      v8 = *(_DWORD *)a2;
    if ( v7 )
      v9 = *((_DWORD *)a2 + 3);
    else
      v9 = *((_DWORD *)a2 + 2);
    while ( 1 )
    {
      if ( (int)v8 >= v9 )
      {
        if ( ++v5 < v22 )
          goto LABEL_8;
        return 0LL;
      }
      if ( *((_DWORD *)this + 6) )
      {
        v10 = v8;
        v11 = &v27;
        v12 = (unsigned int)v5;
      }
      else
      {
        v10 = (unsigned int)v5;
        v11 = &v26;
        v12 = v8;
      }
      v13 = (__int128 *)(*(__int64 (__fastcall **)(_QWORD, char *, __int64, __int64))(**((_QWORD **)this + 2) + 80LL))(
                          *((_QWORD *)this + 2),
                          v11,
                          v12,
                          v10);
      v14 = *v13;
      v15 = *(_QWORD *)v13;
      v25 = v14;
      if ( !v15 )
        v15 = *((_QWORD *)&v25 + 1);
      if ( v15 )
      {
        v16 = *((_QWORD *)this + 2);
        v24 = 0LL;
        v17 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int128 *))(*(_QWORD *)v16 + 112LL))(v16, &v25, &v24);
        v18 = v17;
        if ( v17 < 0 )
        {
          v21 = 157LL;
          goto LABEL_33;
        }
        if ( *((_DWORD *)this + 6) )
        {
          if ( (int)v24 < v5 )
            goto LABEL_27;
          --DWORD2(v24);
          LODWORD(v24) = v24 - 1;
        }
        else
        {
          if ( SDWORD1(v24) < v5 )
            goto LABEL_27;
          --HIDWORD(v24);
          --DWORD1(v24);
        }
        v19 = *((_QWORD *)this + 2);
        v23 = v24;
        v17 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int128 *))(*(_QWORD *)v19 + 176LL))(v19, &v25, &v23);
        v18 = v17;
        if ( v17 < 0 )
        {
          v21 = 178LL;
LABEL_33:
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)v21,
            (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\pathcollapsehandler.cpp",
            (const char *)(unsigned int)v17);
          return v18;
        }
      }
LABEL_27:
      ++v8;
    }
  }
  return 0LL;
}
