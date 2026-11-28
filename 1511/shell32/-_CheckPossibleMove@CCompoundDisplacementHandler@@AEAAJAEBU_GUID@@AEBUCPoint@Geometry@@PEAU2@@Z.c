/*
 * XREFs of ?_CheckPossibleMove@CCompoundDisplacementHandler@@AEAAJAEBU_GUID@@AEBUCPoint@Geometry@@PEAU2@@Z @ 0x1805C6A64
 * Callers:
 *     ?_TestIfPossibleToMoveObstructionInDirection@CCompoundDisplacementHandler@@AEAAJAEBU_GUID@@AEBUCRect@Geometry@@AEAV?$ComPtr@V?$CRefCountedObject@VDisplacementEvaluation@CCompoundDisplacementHandler@@@@@WRL@Microsoft@@@Z @ 0x180211760 (-_TestIfPossibleToMoveObstructionInDirection@CCompoundDisplacementHandler@@AEAAJAEBU_GUID@@AEBUC.c)
 *     ?_PrepareChain@CCompoundDisplacementHandler@@AEAAJAEBU_GUID@@AEBUCSize@Geometry@@W4DISPLACEMENT_DIRECTION@@HHPEAV?$CCoSimpleArray@V?$ComPtr@V?$CRefCountedObject@UPendingCellCoordinates@CCompoundDisplacementHandler@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@UPendingCellCoordinates@CCompoundDisplacementHandler@@@@@WRL@Microsoft@@@@@@@Z @ 0x1802118F0 (-_PrepareChain@CCompoundDisplacementHandler@@AEAAJAEBU_GUID@@AEBUCSize@Geometry@@W4DISPLACEMENT_.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??1?$CSet@U_GUID@@@@QEAA@XZ @ 0x1805BE374 (--1-$CSet@U_GUID@@@@QEAA@XZ.c)
 *     ?Single@?$CSet@U_GUID@@@@QEBAJPEAU_GUID@@@Z @ 0x1805C645C (-Single@-$CSet@U_GUID@@@@QEBAJPEAU_GUID@@@Z.c)
 */

__int64 __fastcall CCompoundDisplacementHandler::_CheckPossibleMove(
        CCompoundDisplacementHandler *this,
        const struct _GUID *a2,
        const struct Geometry::CPoint *a3,
        struct _GUID *a4)
{
  __int64 v4; // rdi
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // r8d
  int v12; // ecx
  __int64 v13; // rdi
  int v14; // r8d
  __int64 result; // rax
  __int64 v16; // rdi
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rdi
  __int128 v20; // xmm0
  void *v21[2]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v22; // [rsp+30h] [rbp-30h] BYREF
  __int128 v23; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v4 = *((_QWORD *)this + 2);
  v22 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, __int128 *))(*(_QWORD *)v4 + 112LL))(v4, a2, &v22);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v11 = *((_DWORD *)a3 + 1);
    v12 = *(_DWORD *)a3 - v22;
    DWORD2(v22) += v12;
    v13 = *((_QWORD *)this + 2);
    v14 = v11 - DWORD1(v22);
    HIDWORD(v22) += v14;
    LODWORD(v22) = v12 + v22;
    DWORD1(v22) += v14;
    if ( !(*(unsigned __int8 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v13 + 64LL))(v13, &v22) )
    {
      result = 0LL;
      *a4 = *a2;
      return result;
    }
    v16 = *((_QWORD *)this + 2);
    v21[0] = 0LL;
    v17 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *))(*(_QWORD *)v16 + 192LL))(v16, a2);
    v10 = v17;
    if ( v17 >= 0 )
    {
      v19 = *((_QWORD *)this + 2);
      v23 = v22;
      v17 = (*(__int64 (__fastcall **)(__int64, __int128 *, void **))(*(_QWORD *)v19 + 96LL))(v19, &v23, v21);
      v10 = v17;
      if ( v17 >= 0 )
      {
        v17 = (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *))(**((_QWORD **)this + 2) + 200LL))(
                *((_QWORD *)this + 2),
                a2);
        v10 = v17;
        if ( v17 >= 0 )
        {
          if ( v21[0] && *(_DWORD *)v21[0] )
          {
            if ( *(_DWORD *)v21[0] == 1 )
            {
              v17 = CSet<_GUID>::Single((_DWORD **)v21, (__int64)&v23);
              v10 = v17;
              if ( v17 < 0 )
              {
                v18 = 657LL;
                goto LABEL_16;
              }
              v20 = v23;
            }
            else
            {
              v20 = (__int128)*a2;
            }
          }
          else
          {
            v20 = xmmword_18064F0C0;
          }
          *a4 = (struct _GUID)v20;
          v10 = 0;
          goto LABEL_21;
        }
        v18 = 650LL;
      }
      else
      {
        v18 = 649LL;
      }
    }
    else
    {
      v18 = 648LL;
    }
LABEL_16:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v18,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\compounddisplacementhandler.cpp",
      (const char *)(unsigned int)v17);
LABEL_21:
    CSet<_GUID>::~CSet<_GUID>(v21);
    return v10;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x27D,
    (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\compounddisplacementhandler.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
