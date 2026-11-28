/*
 * XREFs of sub_18050F7B8 @ 0x18050F7B8
 * Callers:
 *     sub_18050EB50 @ 0x18050EB50 (sub_18050EB50.c)
 *     sub_18050FBE0 @ 0x18050FBE0 (sub_18050FBE0.c)
 *     sub_1805107D0 @ 0x1805107D0 (sub_1805107D0.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_18050C6FC @ 0x18050C6FC (sub_18050C6FC.c)
 *     sub_18050EB10 @ 0x18050EB10 (sub_18050EB10.c)
 */

__int64 __fastcall sub_18050F7B8(__int64 a1, char a2)
{
  bool v3; // zf
  int v4; // edi
  _QWORD *v5; // rbx
  __int64 v6; // rcx
  int v7; // eax
  char v8; // bl
  __int64 result; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+40h] [rbp+18h] BYREF
  __int64 v12; // [rsp+48h] [rbp+20h] BYREF

  if ( a2 )
  {
    v12 = a1;
    if ( a1 )
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 60));
    v3 = *(_DWORD *)(a1 + 284) == 0;
    v4 = 1500;
    v11 = a1;
    if ( !v3 )
      v4 = 3000;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 60));
    v5 = (_QWORD *)(a1 + 128);
    sub_1800B27BC((volatile signed __int32 **)(a1 + 128));
    v7 = sub_18050C6FC(v6, v4, v5, &v11);
    if ( v7 >= 0 )
    {
      v8 = 1;
    }
    else
    {
      sub_180145174((int)retaddr, 610, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v7);
      v8 = 0;
    }
    sub_18050EB10(&v11);
    if ( v8 )
      *(_DWORD *)(a1 + 272) = 1;
    return sub_18050EB10(&v12);
  }
  else
  {
    result = sub_1800B27BC((volatile signed __int32 **)(a1 + 128));
    *(_DWORD *)(a1 + 272) = 0;
  }
  return result;
}
