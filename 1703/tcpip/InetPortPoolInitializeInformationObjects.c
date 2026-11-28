/*
 * XREFs of InetPortPoolInitializeInformationObjects @ 0x1C00824B8
 * Callers:
 *     InetCreatePortPool @ 0x1C00822B8 (InetCreatePortPool.c)
 * Callees:
 *     AcquirePortReservationWithFlags @ 0x1C00B8C98 (AcquirePortReservationWithFlags.c)
 *     ValidatePortPoolRw @ 0x1C00BCFD4 (ValidatePortPoolRw.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     ValidatePortPoolExRw @ 0x1C01A0E04 (ValidatePortPoolExRw.c)
 */

__int64 __fastcall InetPortPoolInitializeInformationObjects(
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
  __int64 result; // rax
  unsigned int i; // ebx
  unsigned int j; // ebx
  int v17; // [rsp+60h] [rbp-71h]
  unsigned int v18; // [rsp+70h] [rbp-61h] BYREF
  __int64 v19; // [rsp+78h] [rbp-59h] BYREF
  __int64 v20; // [rsp+80h] [rbp-51h] BYREF
  __int64 v21; // [rsp+88h] [rbp-49h] BYREF
  _DWORD v22[12]; // [rsp+90h] [rbp-41h] BYREF

  result = a4;
  if ( a3 )
  {
    *(_OWORD *)a3 = InetPortPoolInformationObject;
    *(_OWORD *)(a3 + 16) = xmmword_1C01DF940;
    *(_OWORD *)(a3 + 32) = xmmword_1C01DF950;
    *(_OWORD *)(a3 + 48) = *(_OWORD *)&off_1C01DF960;
    *(_OWORD *)(a3 + 64) = xmmword_1C01DF970;
    *(_OWORD *)(a3 + 80) = unk_1C01DF980;
    *(_QWORD *)(a3 + 96) = qword_1C01DF990;
    v18 = 0;
    *(_QWORD *)(a3 + 24) = a12;
    result = NsiGetAllParameters(0LL, *(_QWORD *)(a2 + 8), a4, 0LL, 0, &v18, 4, 0LL, 0, 0LL, 0);
    if ( (int)result >= 0 )
    {
      result = ValidatePortPoolRw(&v18);
      if ( (_BYTE)result )
      {
        result = v18;
        LODWORD(Resource[1].OwnerEntry.OwnerThread) = v18;
      }
    }
  }
  if ( a5 )
  {
    *(_OWORD *)a5 = InetPortPoolExInformationObject;
    *(_OWORD *)(a5 + 16) = xmmword_1C01DF8D0;
    *(_OWORD *)(a5 + 32) = xmmword_1C01DF8E0;
    *(_OWORD *)(a5 + 48) = *(_OWORD *)&off_1C01DF8F0;
    *(_OWORD *)(a5 + 64) = xmmword_1C01DF900;
    *(_OWORD *)(a5 + 80) = unk_1C01DF910;
    *(_QWORD *)(a5 + 96) = qword_1C01DF920;
    *(_QWORD *)(a5 + 24) = a12;
    result = NsiGetAllParameters(0LL, *(_QWORD *)(a2 + 8), a6, 0LL, 0, v22, 44, 0LL, 0, 0LL, 0);
    if ( (int)result >= 0 )
    {
      result = ValidatePortPoolExRw(v22);
      if ( (_BYTE)result )
      {
        result = v22[0];
        if ( LOWORD(v22[0]) != 0xFFFF && HIWORD(v22[0]) != 0xFFFF )
          HIDWORD(Resource[1].OwnerEntry.OwnerThread) = v22[0];
      }
    }
  }
  if ( a7 )
  {
    *(_OWORD *)a7 = InetPortReservationInformationObject;
    *(_OWORD *)(a7 + 16) = xmmword_1C01DF860;
    *(_OWORD *)(a7 + 32) = xmmword_1C01DF870;
    *(_OWORD *)(a7 + 48) = *(_OWORD *)&off_1C01DF880;
    *(_OWORD *)(a7 + 64) = *(_OWORD *)&off_1C01DF890;
    *(_OWORD *)(a7 + 80) = unk_1C01DF8A0;
    *(_QWORD *)(a7 + 96) = qword_1C01DF8B0;
    *(_QWORD *)(a7 + 24) = a12;
  }
  if ( a8 )
  {
    *(_OWORD *)a8 = InetPortReservationGrantingInformationObject;
    *(_OWORD *)(a8 + 16) = xmmword_1C01DF7F0;
    *(_OWORD *)(a8 + 32) = xmmword_1C01DF800;
    *(_OWORD *)(a8 + 48) = *(_OWORD *)&off_1C01DF810;
    *(_OWORD *)(a8 + 64) = xmmword_1C01DF820;
    *(_OWORD *)(a8 + 80) = unk_1C01DF830;
    *(_QWORD *)(a8 + 96) = qword_1C01DF840;
    *(_QWORD *)(a8 + 24) = a12;
    result = NsiAllocateAndGetTable(0LL, *(_QWORD *)(a2 + 8), a9, &v19, 4, 0LL, 0, 0LL, 0, 0LL, 0, &v18, 0);
    if ( (int)result >= 0 )
    {
      for ( i = 0; i < v18; ++i )
        AcquirePortReservationWithFlags(Resource, 0LL, (__int64)&v20, 2);
      result = NsiFreeTable(v19, 0LL, 0LL, 0LL);
    }
  }
  if ( a10 )
  {
    *(_OWORD *)a10 = InetPortExclusionGrantingInformationObject;
    LOBYTE(v17) = 0;
    *(_OWORD *)(a10 + 16) = xmmword_1C01DF780;
    *(_OWORD *)(a10 + 32) = xmmword_1C01DF790;
    *(_OWORD *)(a10 + 48) = unk_1C01DF7A0;
    *(_OWORD *)(a10 + 64) = *(_OWORD *)&off_1C01DF7B0;
    *(_OWORD *)(a10 + 80) = xmmword_1C01DF7C0;
    *(_QWORD *)(a10 + 96) = qword_1C01DF7D0;
    *(_QWORD *)(a10 + 24) = a12;
    result = NsiAllocateAndGetTable(0LL, *(_QWORD *)(a2 + 8), a11, &v19, 4, &v20, 2, 0LL, 0, 0LL, 0, &v18, v17);
    if ( (int)result >= 0 )
    {
      for ( j = 0; j < v18; ++j )
        AcquirePortReservationWithFlags(Resource, 0LL, (__int64)&v21, 18);
      return NsiFreeTable(v19, v20, 0LL, 0LL);
    }
  }
  return result;
}
