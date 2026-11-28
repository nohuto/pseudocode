/*
 * XREFs of sub_1805A03F0 @ 0x1805A03F0
 * Callers:
 *     sub_1805A04E0 @ 0x1805A04E0 (sub_1805A04E0.c)
 * Callees:
 *     sub_1800F8744 @ 0x1800F8744 (sub_1800F8744.c)
 *     sub_1801E28B0 @ 0x1801E28B0 (sub_1801E28B0.c)
 *     sub_1805A0978 @ 0x1805A0978 (sub_1805A0978.c)
 *     sub_1805C6514 @ 0x1805C6514 (sub_1805C6514.c)
 */

__int64 __fastcall sub_1805A03F0(__int64 a1, int a2, __int64 *a3, FILETIME *a4)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v8; // rax
  FILETIME v9; // xmm0_8
  ULONG v10; // ecx
  __int64 result; // rax
  __int64 v12; // rdx
  FILETIME v13; // [rsp+30h] [rbp-40h] BYREF
  FILETIME v14; // [rsp+38h] [rbp-38h] BYREF
  ULONG v15; // [rsp+40h] [rbp-30h]
  __int128 v16; // [rsp+50h] [rbp-20h] BYREF
  int v17; // [rsp+60h] [rbp-10h]
  ULONG v18; // [rsp+90h] [rbp+20h] BYREF
  int v19; // [rsp+98h] [rbp+28h] BYREF

  v19 = a2;
  v4 = a1 + 48;
  v5 = *(_QWORD *)(a1 + 64);
  v14 = 0LL;
  v15 = 0;
  if ( v5 )
  {
    v8 = sub_1805C6514(v5, *(unsigned int *)(v4 + 4), &v19);
    if ( *(_DWORD *)v8 == 1 )
    {
      v9 = *(FILETIME *)(v8 + 8);
      v10 = *(_DWORD *)(v8 + 16);
      result = 0LL;
LABEL_8:
      *a4 = v9;
      a4[1].dwLowDateTime = v10;
      return result;
    }
  }
  v17 = 19;
  v16 = xmmword_18063C740;
  sub_1800F8744(a3, &v16, 0, &v18);
  v17 = 11;
  v16 = xmmword_18063C7B8;
  if ( (int)sub_1801E28B0(a3, &v16, &v13) < 0 )
    v13 = 0LL;
  v14 = v13;
  v15 = v18;
  result = sub_1805A0978(v4, v12, &v19, &v14);
  if ( (int)result >= 0 )
  {
    v10 = v15;
    v9 = v14;
    goto LABEL_8;
  }
  return result;
}
