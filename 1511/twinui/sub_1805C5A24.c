/*
 * XREFs of sub_1805C5A24 @ 0x1805C5A24
 * Callers:
 *     sub_1805C5AB8 @ 0x1805C5AB8 (sub_1805C5AB8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805C5A24(__int64 **a1, FILETIME a2, __int64 a3)
{
  char v3; // dl
  __int64 *v4; // rax
  __int64 v5; // rbx
  FILETIME *v6; // rdx
  unsigned __int64 v7; // r8
  unsigned __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  int v10; // [rsp+28h] [rbp-10h]
  char v11; // [rsp+2Ch] [rbp-Ch]
  FILETIME v12; // [rsp+48h] [rbp+10h] BYREF

  v12 = a2;
  v3 = *(_BYTE *)(a3 + 12);
  v9 = *(_QWORD *)a3;
  v10 = *(_DWORD *)(a3 + 8);
  v4 = *a1;
  v11 = v3;
  v5 = *v4;
  if ( !v3 )
  {
    v12 = 0LL;
    if ( CompareFileTime((const FILETIME *)&v9, &v12) )
    {
      v6 = *(FILETIME **)(v5 + 8);
      v7 = v6->dwLowDateTime + ((unsigned __int64)v6->dwHighDateTime << 32);
      if ( v7 )
      {
        if ( v7 > (unsigned int)v9 + (HIDWORD(v9) << 32) )
          *v6 = (FILETIME)v9;
      }
      else
      {
        *v6 = (FILETIME)v9;
      }
    }
  }
  return 1LL;
}
