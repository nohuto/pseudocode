/*
 * XREFs of sub_1C003DE68 @ 0x1C003DE68
 * Callers:
 *     sub_1C0011110 @ 0x1C0011110 (sub_1C0011110.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0016E1C @ 0x1C0016E1C (sub_1C0016E1C.c)
 *     sub_1C0019B58 @ 0x1C0019B58 (sub_1C0019B58.c)
 *     sub_1C001C9EC @ 0x1C001C9EC (sub_1C001C9EC.c)
 *     sub_1C001CA8C @ 0x1C001CA8C (sub_1C001CA8C.c)
 *     sub_1C00395AC @ 0x1C00395AC (sub_1C00395AC.c)
 *     sub_1C003E798 @ 0x1C003E798 (sub_1C003E798.c)
 *     sub_1C003EB24 @ 0x1C003EB24 (sub_1C003EB24.c)
 */

__int64 __fastcall sub_1C003DE68(__int64 a1, __int64 a2, __int64 a3)
{
  int *v3; // r14
  __int64 v5; // rbx
  unsigned int v8; // edi
  __int64 v9; // rcx
  unsigned int v10; // eax
  _QWORD *v11; // rax
  _QWORD *v12; // r14
  __int64 v13; // rbx
  struct _KSEMAPHORE *v14; // rcx
  unsigned int v16; // [rsp+70h] [rbp+8h] BYREF

  v3 = *(int **)(a1 + 64);
  v5 = *(_QWORD *)(a2 + 184);
  v8 = 0;
  v16 = 0;
  sub_1C0014520((ULONG_PTR)v3, *v3, 0x4F444648u);
  switch ( *(_DWORD *)(v5 + 24) )
  {
    case 0x220400:
      v3[332] |= 0x80u;
      v11 = sub_1C001CA8C(a1, 19);
      v12 = v11;
      if ( v11 )
      {
        v13 = v11[8];
        KeWaitForSingleObject((PVOID)(v13 + 1120), Executive, 0, 0, 0LL);
        v14 = (struct _KSEMAPHORE *)(v13 + 1120);
        if ( *(_BYTE *)(v13 + 1116) )
        {
          KeReleaseSemaphore(v14, 16, 1, 0);
          sub_1C00395AC(a1, 0);
        }
        else
        {
          KeReleaseSemaphore(v14, 16, 1, 0);
        }
        sub_1C001C9EC(a1, v12, 19);
      }
      goto LABEL_16;
    case 0x220404:
      v3[332] &= ~0x80u;
      goto LABEL_16;
    case 0x220408:
    case 0x220424:
      v10 = sub_1C003E798(a1, a2, &v16);
      goto LABEL_8;
    case 0x220438:
      v10 = sub_1C003EB24(a1, a2, &v16);
LABEL_8:
      v8 = v10;
LABEL_16:
      sub_1C0016E1C(v9, a2, a3, v8, v16);
      return v8;
  }
  return (unsigned int)sub_1C0019B58(a1, 0LL, 0LL, 0, 0, 0, a2, a3);
}
