/*
 * XREFs of InetPortPoolInitializeInformationObjects @ 0x1C008E4AC
 * Callers:
 *     InetCreatePortPool @ 0x1C008E2B4 (InetCreatePortPool.c)
 * Callees:
 *     AcquirePortReservationWithFlags @ 0x1C00BFB2C (AcquirePortReservationWithFlags.c)
 *     ValidatePortPoolRw @ 0x1C00C26C0 (ValidatePortPoolRw.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     ValidatePortPoolExRw @ 0x1C0196EBC (ValidatePortPoolExRw.c)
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
  __int64 v15; // rdx
  unsigned int i; // ebx
  unsigned int j; // ebx
  int v18; // [rsp+60h] [rbp-71h]
  unsigned int v19; // [rsp+70h] [rbp-61h] BYREF
  __int64 v20; // [rsp+78h] [rbp-59h] BYREF
  __int64 v21; // [rsp+80h] [rbp-51h] BYREF
  __int64 v22; // [rsp+88h] [rbp-49h] BYREF
  _DWORD v23[12]; // [rsp+90h] [rbp-41h] BYREF

  result = a4;
  if ( a3 )
  {
    *(_OWORD *)a3 = InetPortPoolInformationObject;
    *(_OWORD *)(a3 + 16) = xmmword_1C01CA850;
    *(_OWORD *)(a3 + 32) = xmmword_1C01CA860;
    *(_OWORD *)(a3 + 48) = *(_OWORD *)&off_1C01CA870;
    *(_OWORD *)(a3 + 64) = xmmword_1C01CA880;
    *(_OWORD *)(a3 + 80) = unk_1C01CA890;
    *(_QWORD *)(a3 + 96) = qword_1C01CA8A0;
    *(_QWORD *)(a3 + 24) = a12;
    v15 = *(_QWORD *)(a2 + 8);
    v19 = 0;
    result = NsiGetAllParameters(0LL, v15, a4, 0LL, 0, &v19, 4, 0LL, 0, 0LL, 0);
    if ( (int)result >= 0 )
    {
      result = ValidatePortPoolRw(&v19);
      if ( (_BYTE)result )
      {
        result = v19;
        LODWORD(Resource[1].OwnerEntry.OwnerThread) = v19;
      }
    }
  }
  if ( a5 )
  {
    *(_OWORD *)a5 = InetPortPoolExInformationObject;
    *(_OWORD *)(a5 + 16) = xmmword_1C01CA7E0;
    *(_OWORD *)(a5 + 32) = xmmword_1C01CA7F0;
    *(_OWORD *)(a5 + 48) = *(_OWORD *)&off_1C01CA800;
    *(_OWORD *)(a5 + 64) = xmmword_1C01CA810;
    *(_OWORD *)(a5 + 80) = unk_1C01CA820;
    *(_QWORD *)(a5 + 96) = qword_1C01CA830;
    *(_QWORD *)(a5 + 24) = a12;
    result = NsiGetAllParameters(0LL, *(_QWORD *)(a2 + 8), a6, 0LL, 0, v23, 44, 0LL, 0, 0LL, 0);
    if ( (int)result >= 0 )
    {
      result = ValidatePortPoolExRw(v23);
      if ( (_BYTE)result )
      {
        result = v23[0];
        if ( LOWORD(v23[0]) != 0xFFFF && HIWORD(v23[0]) != 0xFFFF )
          HIDWORD(Resource[1].OwnerEntry.OwnerThread) = v23[0];
      }
    }
  }
  if ( a7 )
  {
    *(_OWORD *)a7 = InetPortReservationInformationObject;
    *(_OWORD *)(a7 + 16) = xmmword_1C01CA770;
    *(_OWORD *)(a7 + 32) = xmmword_1C01CA780;
    *(_OWORD *)(a7 + 48) = *(_OWORD *)&off_1C01CA790;
    *(_OWORD *)(a7 + 64) = *(_OWORD *)&off_1C01CA7A0;
    *(_OWORD *)(a7 + 80) = unk_1C01CA7B0;
    *(_QWORD *)(a7 + 96) = qword_1C01CA7C0;
    *(_QWORD *)(a7 + 24) = a12;
  }
  if ( a8 )
  {
    *(_OWORD *)a8 = InetPortReservationGrantingInformationObject;
    *(_OWORD *)(a8 + 16) = xmmword_1C01CA700;
    *(_OWORD *)(a8 + 32) = xmmword_1C01CA710;
    *(_OWORD *)(a8 + 48) = *(_OWORD *)&off_1C01CA720;
    *(_OWORD *)(a8 + 64) = xmmword_1C01CA730;
    *(_OWORD *)(a8 + 80) = unk_1C01CA740;
    *(_QWORD *)(a8 + 96) = qword_1C01CA750;
    *(_QWORD *)(a8 + 24) = a12;
    result = NsiAllocateAndGetTable(0LL, *(_QWORD *)(a2 + 8), a9, &v20, 4, 0LL, 0, 0LL, 0, 0LL, 0, &v19, 0);
    if ( (int)result >= 0 )
    {
      for ( i = 0; i < v19; ++i )
        AcquirePortReservationWithFlags(Resource, 0LL, (__int64)&v21, 2);
      result = NsiFreeTable(v20, 0LL, 0LL, 0LL);
    }
  }
  if ( a10 )
  {
    *(_OWORD *)a10 = InetPortExclusionGrantingInformationObject;
    LOBYTE(v18) = 0;
    *(_OWORD *)(a10 + 16) = xmmword_1C01CA690;
    *(_OWORD *)(a10 + 32) = xmmword_1C01CA6A0;
    *(_OWORD *)(a10 + 48) = unk_1C01CA6B0;
    *(_OWORD *)(a10 + 64) = *(_OWORD *)&off_1C01CA6C0;
    *(_OWORD *)(a10 + 80) = xmmword_1C01CA6D0;
    *(_QWORD *)(a10 + 96) = qword_1C01CA6E0;
    *(_QWORD *)(a10 + 24) = a12;
    result = NsiAllocateAndGetTable(0LL, *(_QWORD *)(a2 + 8), a11, &v20, 4, &v21, 2, 0LL, 0, 0LL, 0, &v19, v18);
    if ( (int)result >= 0 )
    {
      for ( j = 0; j < v19; ++j )
        AcquirePortReservationWithFlags(Resource, 0LL, (__int64)&v22, 18);
      return NsiFreeTable(v20, v21, 0LL, 0LL);
    }
  }
  return result;
}
