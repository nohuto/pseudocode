/*
 * XREFs of sub_180244860 @ 0x180244860
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_180237DC0 @ 0x180237DC0 (sub_180237DC0.c)
 *     sub_180246D20 @ 0x180246D20 (sub_180246D20.c)
 *     sub_18025A8AC @ 0x18025A8AC (sub_18025A8AC.c)
 */

__int64 __fastcall sub_180244860(__int64 a1, __int64 a2, int a3)
{
  int v3; // ebx
  __int64 *v7; // rcx
  __int64 *v8; // rbx
  const WCHAR *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  const wchar_t *v12; // r9
  RTL_SRWLOCK *v14; // [rsp+40h] [rbp+8h] BYREF
  __int64 v15; // [rsp+48h] [rbp+10h] BYREF

  v15 = a2;
  v3 = 0;
  if ( !a3 )
  {
    sub_1800D466C((RTL_SRWLOCK *)(a1 + 352), &v14);
    *(_DWORD *)(a1 + 364) = 1;
    sub_180133920(&v14);
  }
  sub_1800D466C((RTL_SRWLOCK *)(a1 + 200), &v14);
  *(_DWORD *)(a1 + 320) = 0;
  if ( a2 )
  {
    v8 = (__int64 *)(a1 + 208);
    if ( a3 )
      v8 = (__int64 *)(a1 + 216);
    sub_180008184(v8);
    v3 = sub_180237DC0((RTL_SRWLOCK **)v8, &v15);
    if ( v3 >= 0 )
    {
      v9 = &pszDefault;
      if ( a3 )
        v10 = *(_QWORD *)(a1 + 216);
      else
        v10 = *(_QWORD *)(a1 + 208);
      if ( *(_QWORD *)(a1 + 328) )
        v9 = *(const WCHAR **)(a1 + 328);
      v3 = sub_18025A8AC(v10, v9);
    }
  }
  else
  {
    v7 = (__int64 *)(a1 + 208);
    if ( a3 )
      v7 = (__int64 *)(a1 + 216);
    sub_180008184(v7);
  }
  sub_180133920(&v14);
  if ( (qword_18075F640 & 8) != 0 )
  {
    v12 = L"empty";
    if ( a2 )
      v12 = (const wchar_t *)a2;
    sub_180246D20(v11, &unk_18065B470, (unsigned int)v3, v12);
  }
  return (unsigned int)v3;
}
