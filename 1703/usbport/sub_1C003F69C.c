/*
 * XREFs of sub_1C003F69C @ 0x1C003F69C
 * Callers:
 *     sub_1C003E798 @ 0x1C003E798 (sub_1C003E798.c)
 *     sub_1C003EB24 @ 0x1C003EB24 (sub_1C003EB24.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C001C9EC @ 0x1C001C9EC (sub_1C001C9EC.c)
 *     sub_1C001CA8C @ 0x1C001CA8C (sub_1C001CA8C.c)
 *     memmove @ 0x1C00233C0 (memmove.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 *     sub_1C003E194 @ 0x1C003E194 (sub_1C003E194.c)
 */

void __fastcall sub_1C003F69C(__int64 a1, _DWORD *a2, __int64 *a3)
{
  unsigned int v6; // r14d
  _QWORD *v7; // rax
  _QWORD *v8; // r12
  unsigned int Length; // edi
  int v10; // ebx
  unsigned int v11; // ecx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-38h] BYREF

  sub_1C0014520(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  v6 = a2[2] - 22;
  sub_1C0023700(a3, 0LL, v6);
  v7 = sub_1C001CA8C(a1, 3);
  v8 = v7;
  if ( v7 )
  {
    Length = 0;
    v10 = sub_1C003E194(a1, (__int64)v7, &UnicodeString);
    if ( v10 >= 0 )
    {
      Length = UnicodeString.Length;
      v11 = UnicodeString.Length;
      if ( UnicodeString.Length > v6 )
      {
        v11 = v6;
        v10 = -1073741789;
      }
      if ( v11 )
        memmove((char *)a3 + 4, UnicodeString.Buffer, v11);
      v12 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v12 + 40) )
      {
        v13 = *(_QWORD *)(v12 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
        *(_QWORD *)(v13 + 16) = 0LL;
        *(_QWORD *)(v13 + 24) = 0LL;
        *(_DWORD *)v13 = 1936618824;
        *(_QWORD *)(v13 + 8) = &UnicodeString;
      }
      RtlFreeUnicodeString(&UnicodeString);
    }
    v14 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v14 + 40) )
    {
      v15 = *(_QWORD *)(v14 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
      *(_QWORD *)(v15 + 8) = v10;
      *(_QWORD *)(v15 + 24) = Length;
      *(_DWORD *)v15 = 1296975975;
      *(_QWORD *)(v15 + 16) = v6;
    }
    if ( v10 < 0 )
    {
      v16 = 5;
      if ( v10 == -1073741789 )
        v16 = 7;
      a2[1] = v16;
    }
    else
    {
      a2[1] = 0;
      *(_DWORD *)a3 = Length + 2;
    }
    a2[3] = Length + 22;
    sub_1C001C9EC(a1, v8, 3);
  }
}
