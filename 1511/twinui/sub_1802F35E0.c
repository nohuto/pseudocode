/*
 * XREFs of sub_1802F35E0 @ 0x1802F35E0
 * Callers:
 *     sub_1802F3E10 @ 0x1802F3E10 (sub_1802F3E10.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F3E58 @ 0x1802F3E58 (sub_1802F3E58.c)
 *     sub_1802F3F78 @ 0x1802F3F78 (sub_1802F3F78.c)
 */

__int64 __fastcall sub_1802F35E0(RTL_SRWLOCK **a1)
{
  int v2; // ebx
  unsigned int Ptr; // r14d
  unsigned int v4; // r15d
  RTL_SRWLOCK *v5; // rax
  PVOID v6; // rdi
  RTL_SRWLOCK *v7; // rcx
  __int64 result; // rax
  RTL_SRWLOCK *v9[3]; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+80h] [rbp+38h] BYREF
  unsigned int v11; // [rsp+88h] [rbp+40h] BYREF
  RTL_SRWLOCK *v12; // [rsp+90h] [rbp+48h] BYREF
  __int64 v13; // [rsp+98h] [rbp+50h] BYREF

  v11 = 0;
  v10 = 0;
  v2 = -2147217663;
  do
  {
    if ( (unsigned __int8)sub_1802F3E58(*a1, 3LL) )
      break;
    v2 = (*(__int64 (__fastcall **)(PVOID, __int64, _QWORD, unsigned int *, RTL_SRWLOCK **, unsigned int *))(*(_QWORD *)(*a1)[7].Ptr + 32LL))(
           (*a1)[7].Ptr,
           1LL,
           0LL,
           &v11,
           &v12,
           &v10);
    if ( v2 >= 0 )
    {
      sub_1802F3F78(*a1, v10);
      Ptr = (unsigned int)(*a1)[8].Ptr;
      if ( Ptr )
      {
        if ( v11 < Ptr )
          Ptr = v11;
      }
      else
      {
        Ptr = v11;
      }
      v4 = 0;
      do
      {
        if ( v4 >= Ptr || (unsigned __int8)sub_1802F3E58(*a1, 3LL) )
          break;
        v5 = *a1;
        v13 = 0LL;
        v6 = v5[7].Ptr;
        sub_180008184(&v13);
        v2 = (*(__int64 (__fastcall **)(PVOID, _QWORD, _QWORD, void *, __int64 *))(*(_QWORD *)v6 + 56LL))(
               v6,
               v10,
               v4,
               &unk_1806206A0,
               &v13);
        if ( v2 >= 0 )
          v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 64LL))(v13, 0LL, 0LL);
        sub_180008184(&v13);
        ++v4;
      }
      while ( v2 >= 0 );
      if ( v2 >= 0 )
      {
        sub_1800D466C(*a1 + 9, v9);
        v7 = *a1;
        if ( LODWORD((*a1)[10].Ptr) == 1 )
        {
          if ( v10 == HIDWORD(v7[10].Ptr) )
            LODWORD(v7[10].Ptr) = 2;
          else
            v2 = -2147217663;
        }
        sub_180133920(v9);
      }
    }
  }
  while ( v2 == -2147217663 );
  if ( v2 < 0 )
  {
    sub_1800D466C(*a1 + 9, &v12);
    if ( LODWORD((*a1)[10].Ptr) == 1 )
      LODWORD((*a1)[10].Ptr) = 2;
    sub_180133920(&v12);
  }
  result = sub_1802F3E58(*a1, 2LL);
  if ( (_BYTE)result )
  {
    if ( v11 )
      (*(void (__fastcall **)(PVOID, _QWORD, _QWORD, _QWORD, int))(*(_QWORD *)(*a1)[6].Ptr + 48LL))(
        (*a1)[6].Ptr,
        v10,
        0LL,
        v11,
        2);
    return (*(__int64 (__fastcall **)(PVOID, _QWORD, __int64))(*(_QWORD *)(*a1)[6].Ptr + 32LL))((*a1)[6].Ptr, v10, 1LL);
  }
  return result;
}
