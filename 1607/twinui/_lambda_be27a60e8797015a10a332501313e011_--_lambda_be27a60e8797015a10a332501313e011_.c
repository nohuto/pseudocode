/*
 * XREFs of _lambda_be27a60e8797015a10a332501313e011_::_lambda_be27a60e8797015a10a332501313e011_ @ 0x180309AA0
 * Callers:
 *     ??$QueueTask@V_lambda_be27a60e8797015a10a332501313e011_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_be27a60e8797015a10a332501313e011_@@@Z @ 0x180308678 (--$QueueTask@V_lambda_be27a60e8797015a10a332501313e011_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_be27a60e8797015a10a332501313e011_::_lambda_be27a60e8797015a10a332501313e011_(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v2; // r8
  __int64 v3; // rax
  __int64 v4; // rax
  _QWORD *v5; // r8

  *(_QWORD *)a1 = 0LL;
  if ( a1 != a2 )
  {
    *(_QWORD *)a1 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  v2 = (_QWORD *)(a2 + 72);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  v3 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a1 + 8) = v3;
  *(_BYTE *)(a1 + 32) = 0;
  *(_BYTE *)(a2 + 32) = 1;
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  v4 = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a2 + 40) = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_QWORD *)(a1 + 40) = v4;
  *(_BYTE *)(a1 + 64) = 0;
  *(_BYTE *)(a2 + 64) = 1;
  *(_QWORD *)(a1 + 72) = 0LL;
  if ( a1 + 72 != a2 + 72 )
  {
    *(_QWORD *)(a1 + 72) = *v2;
    *v2 = 0LL;
  }
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 80);
  v5 = (_QWORD *)(a2 + 96);
  *(_DWORD *)(a1 + 88) = *(_DWORD *)(a2 + 88);
  *(_QWORD *)(a1 + 96) = 0LL;
  if ( a1 + 96 != a2 + 96 )
  {
    *(_QWORD *)(a1 + 96) = *v5;
    *v5 = 0LL;
  }
  *(_DWORD *)(a1 + 104) = *(_DWORD *)(a2 + 104);
  return a1;
}
