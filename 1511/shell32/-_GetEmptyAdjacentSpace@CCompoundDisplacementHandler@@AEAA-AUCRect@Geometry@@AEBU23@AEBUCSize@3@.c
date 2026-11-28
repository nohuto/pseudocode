/*
 * XREFs of ?_GetEmptyAdjacentSpace@CCompoundDisplacementHandler@@AEAA?AUCRect@Geometry@@AEBU23@AEBUCSize@3@W4DISPLACEMENT_DIRECTION@@@Z @ 0x1805C6E50
 * Callers:
 *     ?_GetAdjacentSpace@CCompoundDisplacementHandler@@AEAA?AUCRect@Geometry@@AEBU23@0AEBUCPoint@3@1_N@Z @ 0x1805C6C50 (-_GetAdjacentSpace@CCompoundDisplacementHandler@@AEAA-AUCRect@Geometry@@AEBU23@0AEBUCPoint@3@1_N.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

_OWORD *__fastcall CCompoundDisplacementHandler::_GetEmptyAdjacentSpace(
        __int64 a1,
        _OWORD *a2,
        unsigned int *a3,
        _DWORD *a4,
        int a5)
{
  unsigned int v8; // ecx
  unsigned int v9; // edx
  int v10; // ecx
  unsigned int v11; // edx
  int v12; // eax
  unsigned int v13; // edx
  unsigned int v14; // eax
  __int64 v15; // rdi
  __int128 v16; // xmm0
  _OWORD *result; // rax
  __int128 v18; // [rsp+20h] [rbp-38h] BYREF
  __int128 v19; // [rsp+30h] [rbp-28h] BYREF

  v19 = 0LL;
  switch ( a5 )
  {
    case 3:
      v8 = a3[2];
      v9 = a3[1];
LABEL_3:
      *(_QWORD *)&v19 = __PAIR64__(v9, v8);
      DWORD2(v19) = *a4 + v8;
      v10 = v9 + a4[1];
LABEL_4:
      HIDWORD(v19) = v10;
      break;
    case 2:
      v11 = *a3;
      v12 = *a3 - *a4;
      DWORD1(v19) = a3[1];
      v10 = a4[1] + DWORD1(v19);
      LODWORD(v19) = v12;
      DWORD2(v19) = v11;
      goto LABEL_4;
    case 1:
      v8 = *a3;
      v9 = a3[3];
      goto LABEL_3;
    case 0:
      v13 = a3[1];
      v14 = v13 - a4[1];
      LODWORD(v19) = *a3;
      DWORD2(v19) = *a4 + v19;
      DWORD1(v19) = v14;
      HIDWORD(v19) = v13;
      break;
  }
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 16) + 64LL))(
         *(_QWORD *)(a1 + 16),
         &v19)
    && (v15 = *(_QWORD *)(a1 + 16),
        v18 = v19,
        (*(unsigned __int8 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v15 + 88LL))(v15, &v18)) )
  {
    v16 = v19;
  }
  else
  {
    v16 = *(_OWORD *)a3;
  }
  result = a2;
  *a2 = v16;
  return result;
}
