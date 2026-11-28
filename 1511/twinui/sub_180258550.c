/*
 * XREFs of sub_180258550 @ 0x180258550
 * Callers:
 *     sub_18023DAA0 @ 0x18023DAA0 (sub_18023DAA0.c)
 *     sub_18023DDC0 @ 0x18023DDC0 (sub_18023DDC0.c)
 *     sub_180244720 @ 0x180244720 (sub_180244720.c)
 *     sub_180244810 @ 0x180244810 (sub_180244810.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180203DE4 @ 0x180203DE4 (sub_180203DE4.c)
 *     sub_18025376C @ 0x18025376C (sub_18025376C.c)
 *     sub_180258078 @ 0x180258078 (sub_180258078.c)
 *     sub_180258C8C @ 0x180258C8C (sub_180258C8C.c)
 *     sub_180258DA8 @ 0x180258DA8 (sub_180258DA8.c)
 *     sub_1802593F8 @ 0x1802593F8 (sub_1802593F8.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_180258550(RTL_SRWLOCK *a1, const WCHAR *a2, const WCHAR *a3, int a4, char a5)
{
  int v7; // edi
  unsigned int i; // ebx
  char v11; // r14
  unsigned int j; // esi
  __int64 v13; // rcx
  __int64 *v14; // rax
  __int64 *v15; // rbx
  __int64 v16; // rcx
  char *Ptr; // rdx
  __int64 **v18; // rdx
  RTL_SRWLOCK *v20; // [rsp+60h] [rbp+8h] BYREF

  v7 = 0;
  sub_1800D466C(a1 + 9, &v20);
  for ( i = 0; ; ++i )
  {
    if ( (PVOID)i >= a1[11].Ptr )
    {
      v14 = (__int64 *)operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
      v15 = v14;
      if ( v14 )
      {
        *v14 = 0LL;
        v14[1] = 0LL;
        v14[2] = 0LL;
        v14[3] = 0LL;
        v14[4] = 0LL;
        v14[5] = 0LL;
        v14[6] = 0LL;
        v14[7] = 0LL;
      }
      else
      {
        v15 = 0LL;
      }
      if ( v15 )
      {
        v7 = sub_1800C58B0((__int64)v15, (__int64)a2, 0xFFFFFFFFFFFFFFFFuLL);
        if ( v7 >= 0 )
        {
          sub_180008184(v15 + 3);
          v7 = sub_18025376C(v16, v15 + 3);
          if ( v7 >= 0 )
          {
            v7 = sub_180258C8C((_DWORD)a1, (_DWORD)v15, (_DWORD)a3, a4, a5);
            if ( v7 >= 0 )
            {
              Ptr = (char *)a1[11].Ptr;
              v7 = 0;
              if ( Ptr != a1[13].Ptr || (v7 = sub_18051ECDC(&a1[10], Ptr + 1), v7 >= 0) )
              {
                v18 = (__int64 **)((char *)a1[10].Ptr + 8 * (__int64)a1[11].Ptr++);
                if ( v18 )
                  *v18 = v15;
              }
              if ( v7 >= 0 )
                v15 = 0LL;
            }
          }
        }
      }
      else
      {
        v7 = -2147024882;
      }
      if ( v15 )
        sub_180258078(v15);
      goto LABEL_27;
    }
    if ( sub_180203DE4(*((const WCHAR ***)a1[10].Ptr + i), a2, -1) == 2 )
      break;
  }
  v11 = a5;
  if ( a5 )
  {
    for ( j = 0; ; ++j )
    {
      v13 = *((_QWORD *)a1[10].Ptr + i);
      if ( (unsigned __int64)j >= *(_QWORD *)(v13 + 40) )
        break;
      if ( CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)(v13 + 32) + 8LL * j), -1, a3, -1, 1) == 2 )
        goto LABEL_27;
    }
  }
  v7 = sub_180258C8C((_DWORD)a1, *((_QWORD *)a1[10].Ptr + i), (_DWORD)a3, a4, v11);
LABEL_27:
  sub_180133920(&v20);
  if ( v7 >= 0 && (unsigned __int8)sub_180258DA8(a1) )
    return (unsigned int)sub_1802593F8(a1);
  return (unsigned int)v7;
}
