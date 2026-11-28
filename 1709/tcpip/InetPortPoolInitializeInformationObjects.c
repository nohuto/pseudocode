/*
 * XREFs of InetPortPoolInitializeInformationObjects @ 0x1C00B51C8
 * Callers:
 *     InetCreatePortPool @ 0x1C00B4FC8 (InetCreatePortPool.c)
 * Callees:
 *     AcquirePortReservationWithFlags @ 0x1C00A8C64 (AcquirePortReservationWithFlags.c)
 *     ValidatePortPoolRw @ 0x1C00AA7A8 (ValidatePortPoolRw.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     ValidatePortPoolExRw @ 0x1C01B36FC (ValidatePortPoolExRw.c)
 */

char __fastcall InetPortPoolInitializeInformationObjects(
        PERESOURCE Resource,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6,
        __int64 a7,
        __int64 a8,
        unsigned int a9,
        __int64 a10,
        unsigned int a11,
        __int64 a12)
{
  int AllParameters; // eax
  unsigned int i; // ebx
  unsigned int j; // ebx
  int v18; // [rsp+60h] [rbp-71h]
  unsigned int v19; // [rsp+70h] [rbp-61h] BYREF
  __int64 v20; // [rsp+78h] [rbp-59h] BYREF
  __int64 v21; // [rsp+80h] [rbp-51h] BYREF
  __int64 v22; // [rsp+88h] [rbp-49h] BYREF
  _DWORD v23[12]; // [rsp+90h] [rbp-41h] BYREF

  LOBYTE(AllParameters) = a4;
  if ( a3 )
  {
    *(_OWORD *)a3 = InetPortPoolInformationObject;
    *(_OWORD *)(a3 + 16) = xmmword_1C01F18E0;
    *(_OWORD *)(a3 + 32) = xmmword_1C01F18F0;
    *(_OWORD *)(a3 + 48) = *(_OWORD *)&off_1C01F1900;
    *(_OWORD *)(a3 + 64) = xmmword_1C01F1910;
    *(_OWORD *)(a3 + 80) = unk_1C01F1920;
    *(_QWORD *)(a3 + 96) = qword_1C01F1930;
    v19 = 0;
    *(_QWORD *)(a3 + 24) = a12;
    AllParameters = NsiGetAllParameters(0LL, *(_QWORD *)(a2 + 8), a4, 0LL, 0, &v19, 4, 0LL, 0, 0LL, 0);
    if ( AllParameters >= 0 )
    {
      LOBYTE(AllParameters) = ValidatePortPoolRw(&v19);
      if ( (_BYTE)AllParameters )
      {
        LOBYTE(AllParameters) = v19;
        LODWORD(Resource[1].OwnerEntry.OwnerThread) = v19;
      }
    }
  }
  if ( a5 )
  {
    *(_OWORD *)a5 = InetPortPoolExInformationObject;
    *(_OWORD *)(a5 + 16) = xmmword_1C01F1870;
    *(_OWORD *)(a5 + 32) = xmmword_1C01F1880;
    *(_OWORD *)(a5 + 48) = *(_OWORD *)&off_1C01F1890;
    *(_OWORD *)(a5 + 64) = xmmword_1C01F18A0;
    *(_OWORD *)(a5 + 80) = unk_1C01F18B0;
    *(_QWORD *)(a5 + 96) = qword_1C01F18C0;
    *(_QWORD *)(a5 + 24) = a12;
    AllParameters = NsiGetAllParameters(0LL, *(_QWORD *)(a2 + 8), a6, 0LL, 0, v23, 44, 0LL, 0, 0LL, 0);
    if ( AllParameters >= 0 )
    {
      LOBYTE(AllParameters) = ValidatePortPoolExRw(v23);
      if ( (_BYTE)AllParameters )
      {
        LOBYTE(AllParameters) = v23[0];
        if ( LOWORD(v23[0]) != 0xFFFF && HIWORD(v23[0]) != 0xFFFF )
          HIDWORD(Resource[1].OwnerEntry.OwnerThread) = v23[0];
      }
    }
  }
  if ( a7 )
  {
    *(_OWORD *)a7 = InetPortReservationInformationObject;
    *(_OWORD *)(a7 + 16) = xmmword_1C01F1800;
    *(_OWORD *)(a7 + 32) = xmmword_1C01F1810;
    *(_OWORD *)(a7 + 48) = *(_OWORD *)&off_1C01F1820;
    *(_OWORD *)(a7 + 64) = *(_OWORD *)&off_1C01F1830;
    *(_OWORD *)(a7 + 80) = unk_1C01F1840;
    *(_QWORD *)(a7 + 96) = qword_1C01F1850;
    *(_QWORD *)(a7 + 24) = a12;
  }
  if ( a8 )
  {
    *(_OWORD *)a8 = InetPortReservationGrantingInformationObject;
    *(_OWORD *)(a8 + 16) = xmmword_1C01F1790;
    *(_OWORD *)(a8 + 32) = xmmword_1C01F17A0;
    *(_OWORD *)(a8 + 48) = *(_OWORD *)&off_1C01F17B0;
    *(_OWORD *)(a8 + 64) = xmmword_1C01F17C0;
    *(_OWORD *)(a8 + 80) = unk_1C01F17D0;
    *(_QWORD *)(a8 + 96) = qword_1C01F17E0;
    *(_QWORD *)(a8 + 24) = a12;
    AllParameters = NsiAllocateAndGetTable(0LL, *(_QWORD *)(a2 + 8), a9, &v20, 4, 0LL, 0, 0LL, 0, 0LL, 0, &v19, 0);
    if ( AllParameters >= 0 )
    {
      for ( i = 0; i < v19; ++i )
        AcquirePortReservationWithFlags(
          Resource,
          (_WORD *)(v20 + 4LL * i),
          *(_WORD *)(v20 + 4LL * i + 2),
          -1LL,
          0LL,
          (__int64)&v21,
          2u);
      LOBYTE(AllParameters) = NsiFreeTable(v20, 0LL, 0LL, 0LL);
    }
  }
  if ( a10 )
  {
    *(_OWORD *)a10 = InetPortExclusionGrantingInformationObject;
    LOBYTE(v18) = 0;
    *(_OWORD *)(a10 + 16) = xmmword_1C01F1720;
    *(_OWORD *)(a10 + 32) = xmmword_1C01F1730;
    *(_OWORD *)(a10 + 48) = unk_1C01F1740;
    *(_OWORD *)(a10 + 64) = *(_OWORD *)&off_1C01F1750;
    *(_OWORD *)(a10 + 80) = xmmword_1C01F1760;
    *(_QWORD *)(a10 + 96) = qword_1C01F1770;
    *(_QWORD *)(a10 + 24) = a12;
    AllParameters = NsiAllocateAndGetTable(0LL, *(_QWORD *)(a2 + 8), a11, &v20, 4, &v21, 2, 0LL, 0, 0LL, 0, &v19, v18);
    if ( AllParameters >= 0 )
    {
      for ( j = 0; j < v19; ++j )
        AcquirePortReservationWithFlags(
          Resource,
          (_WORD *)(v20 + 4LL * j),
          *(_WORD *)(v20 + 4LL * j + 2),
          -1LL,
          0LL,
          (__int64)&v22,
          0x12u);
      LOBYTE(AllParameters) = NsiFreeTable(v20, v21, 0LL, 0LL);
    }
  }
  return AllParameters;
}
