/*
 * XREFs of sub_1800EB180 @ 0x1800EB180
 * Callers:
 *     sub_1800EB2A0 @ 0x1800EB2A0 (sub_1800EB2A0.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800EB9D0 @ 0x1800EB9D0 (sub_1800EB9D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800EB180(__int64 a1, unsigned int a2, void *a3, DWORD *a4)
{
  __int64 (__fastcall *v8)(__int64, _QWORD, _BYTE *); // rbp
  int v9; // eax
  unsigned int v10; // ebx
  bool v11; // cf
  int v12; // r9d
  int v14; // edx
  int v15; // edx
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-58h] BYREF
  LPCRITICAL_SECTION lpCriticalSection[2]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v18[8]; // [rsp+48h] [rbp-40h] BYREF
  LONG lDistanceToMove; // [rsp+50h] [rbp-38h]
  DWORD v20; // [rsp+54h] [rbp-34h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h]

  lpCriticalSection[1] = (LPCRITICAL_SECTION)-2LL;
  if ( !a3 )
  {
    v14 = 521;
LABEL_18:
    v10 = -2147467261;
LABEL_20:
    sub_1800E45D0((int)retaddr, v14, (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp", v10);
    return v10;
  }
  if ( !a4 )
  {
    v14 = 522;
    goto LABEL_18;
  }
  if ( a2 >= *(_DWORD *)(a1 + 112) )
  {
    v10 = -2147483637;
    v14 = 524;
    goto LABEL_20;
  }
  sub_1800C6098(a1 + 72, (__int64)lpCriticalSection);
  v8 = *(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)a1 + 88LL);
  if ( (char *)v8 == (char *)sub_1800EB9D0 )
    v9 = sub_1800EB9D0(a1, a2, v18);
  else
    v9 = v8(a1, a2, v18);
  v10 = v9;
  if ( v9 < 0 )
  {
    v15 = 530;
  }
  else
  {
    v11 = *a4 < v20;
    *a4 = v20;
    if ( v11 )
    {
      v10 = -2147024774;
      goto LABEL_12;
    }
    if ( SetFilePointer(*(HANDLE *)(a1 + 24), lDistanceToMove, 0LL, 0) == -1 )
    {
      v10 = -2147418113;
      v15 = 540;
    }
    else
    {
      if ( !ReadFile(*(HANDLE *)(a1 + 24), a3, *a4, &NumberOfBytesRead, 0LL) )
      {
        v10 = sub_180047FCC(
                (int)retaddr,
                542,
                (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                v12);
        goto LABEL_12;
      }
      if ( NumberOfBytesRead == *a4 )
      {
        v10 = 0;
        goto LABEL_12;
      }
      v10 = -2147024883;
      v15 = 543;
    }
  }
  sub_1800E45D0((int)retaddr, v15, (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp", v10);
LABEL_12:
  if ( lpCriticalSection[0] )
    LeaveCriticalSection(lpCriticalSection[0]);
  return v10;
}
