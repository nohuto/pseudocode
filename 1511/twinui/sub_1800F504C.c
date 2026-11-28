/*
 * XREFs of sub_1800F504C @ 0x1800F504C
 * Callers:
 *     sub_1800F5C90 @ 0x1800F5C90 (sub_1800F5C90.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

__int64 __fastcall sub_1800F504C(__int64 a1)
{
  int v1; // eax
  const wchar_t *v3; // rdx
  unsigned int v4; // ebx
  __int64 WindowInBand; // rax
  bool v6; // zf
  __int64 v7; // rcx
  int v9; // [rsp+70h] [rbp+17h] BYREF
  int *v10; // [rsp+78h] [rbp+1Fh]
  int v11; // [rsp+80h] [rbp+27h]
  int v12; // [rsp+88h] [rbp+2Fh] BYREF
  int *v13; // [rsp+90h] [rbp+37h]
  int v14; // [rsp+98h] [rbp+3Fh]
  int v15; // [rsp+C0h] [rbp+67h] BYREF
  int v16; // [rsp+C8h] [rbp+6Fh] BYREF

  v1 = *(_DWORD *)(a1 + 128);
  if ( v1 == 2 || (v3 = L"EdgeUiInputWndClass", v1 == 8) )
    v3 = L"EdgeUiInputTopWndClass";
  v4 = 0;
  WindowInBand = CreateWindowInBand(136839296LL, v3, 0LL, 0x80000000LL, 0, 0);
  v6 = *(_DWORD *)(a1 + 128) == 8;
  *(_QWORD *)(a1 + 136) = WindowInBand;
  if ( v6 )
  {
    v15 = 1;
    v10 = &v15;
    v9 = 17;
    v11 = 4;
    SetWindowCompositionAttribute(WindowInBand, &v9);
  }
  v7 = *(_QWORD *)(a1 + 136);
  v13 = &v16;
  v16 = 1;
  v12 = 13;
  v14 = 4;
  SetWindowCompositionAttribute(v7, &v12);
  if ( !*(_QWORD *)(a1 + 136) )
    return (unsigned int)sub_1800B1F90();
  return v4;
}
