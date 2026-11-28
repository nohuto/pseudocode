/*
 * XREFs of InetCreatePortPool @ 0x1C00958A4
 * Callers:
 *     TcpStartInetModule @ 0x1C0095430 (TcpStartInetModule.c)
 *     UdpStartInetModule @ 0x1C0095660 (UdpStartInetModule.c)
 * Callees:
 *     AcquirePortReservationWithFlags @ 0x1C00B9D50 (AcquirePortReservationWithFlags.c)
 *     ValidatePortPoolRw @ 0x1C00BA314 (ValidatePortPoolRw.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     ValidatePortPoolExRw @ 0x1C01875A0 (ValidatePortPoolExRw.c)
 */

__int64 __fastcall InetCreatePortPool(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _OWORD *a6,
        unsigned int a7,
        __int64 a8,
        unsigned int a9,
        __int64 a10,
        __int64 a11,
        unsigned int a12,
        __int64 a13,
        unsigned int a14,
        int a15)
{
  __int64 v17; // rdi
  __int64 *v18; // rbx
  unsigned int v19; // esi
  PVOID v20; // rax
  __int64 v21; // rbx
  _OWORD *v22; // rax
  unsigned int v23; // ebx
  __int64 v24; // rsi
  __int64 v25; // rdx
  PVOID *v27; // rbx
  __int64 v28; // [rsp+78h] [rbp-59h] BYREF
  __int64 v29; // [rsp+80h] [rbp-51h]
  _OWORD *v30; // [rsp+88h] [rbp-49h]
  __int64 PoolWithTag; // [rsp+90h] [rbp-41h] BYREF
  __int64 v32; // [rsp+98h] [rbp-39h]
  int v33; // [rsp+A0h] [rbp-31h] BYREF

  v28 = a3;
  v29 = a2;
  v32 = a1;
  v30 = a6;
  PoolWithTag = (__int64)ExAllocatePoolWithTag((POOL_TYPE)512, 0x2B00uLL, 0x50506E49u);
  v17 = PoolWithTag;
  if ( PoolWithTag )
  {
    *(_QWORD *)(PoolWithTag + 200) = 0LL;
    *(_DWORD *)(v17 + 208) = a15;
    if ( ExInitializeResourceLite((PERESOURCE)v17) >= 0 )
    {
      SystemPrng(v17 + 2282, 512LL);
      *(_WORD *)(v17 + 2280) = 0;
      KeInitializeSpinLock((PKSPIN_LOCK)(v17 + 2800));
      *(_QWORD *)(v17 + 112) = v29;
      *(_QWORD *)(v17 + 120) = v28;
      *(_QWORD *)(v17 + 136) = a5;
      *(_QWORD *)(v17 + 128) = a4;
      *(_QWORD *)(v17 + 144) = 0LL;
      *(_DWORD *)(v17 + 212) = 0;
      *(_QWORD *)(v17 + 224) = v17 + 2808;
      *(_DWORD *)(v17 + 216) = 0x10000;
      *(_DWORD *)(v17 + 104) = *(_DWORD *)(a1 + 16);
      RtlClearAllBits((PRTL_BITMAP)(v17 + 216));
      RtlSetBit((PRTL_BITMAP)(v17 + 216), 0);
      *(_QWORD *)(v17 + 152) = 1073742016LL;
      v18 = (__int64 *)(v17 + 232);
      v19 = 0;
      v28 = v17 + 232;
      while ( 1 )
      {
        v20 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x41506E49u);
        *v18 = (__int64)v20;
        if ( !v20 )
          break;
        memset(v20, 0, 0x20uLL);
        v21 = *v18;
        KeInitializeSpinLock((PKSPIN_LOCK)v21);
        ++v19;
        *(_DWORD *)(v21 + 8) = 0;
        v18 = (__int64 *)(v28 + 8);
        v28 += 8LL;
        if ( v19 >= 0x100 )
        {
          v22 = v30;
          v23 = 0;
          v24 = v32;
          if ( v30 )
          {
            *v30 = InetPortPoolInformationObject;
            v22[1] = xmmword_1C01B9870;
            v22[2] = xmmword_1C01B9880;
            v22[3] = *(_OWORD *)&off_1C01B9890;
            v22[4] = xmmword_1C01B98A0;
            v22[5] = unk_1C01B98B0;
            *((_QWORD *)v22 + 12) = qword_1C01B98C0;
            *((_QWORD *)v22 + 3) = v17;
            v25 = *(_QWORD *)(v24 + 8);
            LODWORD(v28) = 0;
            if ( (int)NsiGetAllParameters(0LL, v25, a7) >= 0 )
            {
              if ( (unsigned __int8)ValidatePortPoolRw(&v28) )
                *(_DWORD *)(v17 + 152) = v28;
            }
          }
          if ( a8 )
          {
            *(_OWORD *)a8 = InetPortPoolExInformationObject;
            *(_OWORD *)(a8 + 16) = xmmword_1C01B9800;
            *(_OWORD *)(a8 + 32) = xmmword_1C01B9810;
            *(_OWORD *)(a8 + 48) = *(_OWORD *)&off_1C01B9820;
            *(_OWORD *)(a8 + 64) = xmmword_1C01B9830;
            *(_OWORD *)(a8 + 80) = unk_1C01B9840;
            *(_QWORD *)(a8 + 96) = qword_1C01B9850;
            *(_QWORD *)(a8 + 24) = v17;
            if ( (int)NsiGetAllParameters(0LL, *(_QWORD *)(v24 + 8), a9) >= 0
              && (unsigned __int8)ValidatePortPoolExRw(&v33)
              && (_WORD)v33 != 0xFFFF
              && HIWORD(v33) != 0xFFFF )
            {
              *(_DWORD *)(v17 + 156) = v33;
            }
          }
          if ( a10 )
          {
            *(_OWORD *)a10 = InetPortReservationInformationObject;
            *(_OWORD *)(a10 + 16) = xmmword_1C01B9790;
            *(_OWORD *)(a10 + 32) = xmmword_1C01B97A0;
            *(_OWORD *)(a10 + 48) = *(_OWORD *)&off_1C01B97B0;
            *(_OWORD *)(a10 + 64) = *(_OWORD *)&off_1C01B97C0;
            *(_OWORD *)(a10 + 80) = unk_1C01B97D0;
            *(_QWORD *)(a10 + 96) = qword_1C01B97E0;
            *(_QWORD *)(a10 + 24) = v17;
          }
          if ( a11 )
          {
            *(_OWORD *)a11 = InetPortReservationGrantingInformationObject;
            *(_OWORD *)(a11 + 16) = xmmword_1C01B9720;
            *(_OWORD *)(a11 + 32) = xmmword_1C01B9730;
            *(_OWORD *)(a11 + 48) = *(_OWORD *)&off_1C01B9740;
            *(_OWORD *)(a11 + 64) = xmmword_1C01B9750;
            *(_OWORD *)(a11 + 80) = unk_1C01B9760;
            *(_QWORD *)(a11 + 96) = qword_1C01B9770;
            *(_QWORD *)(a11 + 24) = v17;
            if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v24 + 8), a12) >= 0 )
            {
              if ( (_DWORD)v28 )
              {
                do
                {
                  AcquirePortReservationWithFlags((PERESOURCE)v17, 0LL, (__int64)&PoolWithTag, 2);
                  ++v23;
                }
                while ( v23 < (unsigned int)v28 );
                v24 = v32;
              }
              NsiFreeTable(v29, 0LL);
              v23 = 0;
            }
          }
          if ( a13 )
          {
            *(_OWORD *)a13 = InetPortExclusionGrantingInformationObject;
            *(_OWORD *)(a13 + 16) = xmmword_1C01B96B0;
            *(_OWORD *)(a13 + 32) = xmmword_1C01B96C0;
            *(_OWORD *)(a13 + 48) = unk_1C01B96D0;
            *(_OWORD *)(a13 + 64) = *(_OWORD *)&off_1C01B96E0;
            *(_OWORD *)(a13 + 80) = xmmword_1C01B96F0;
            *(_QWORD *)(a13 + 96) = qword_1C01B9700;
            *(_QWORD *)(a13 + 24) = v17;
            if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v24 + 8), a14) >= 0 )
            {
              if ( (_DWORD)v28 )
              {
                do
                {
                  AcquirePortReservationWithFlags((PERESOURCE)v17, 0LL, (__int64)&PoolWithTag, 18);
                  ++v23;
                }
                while ( v23 < (unsigned int)v28 );
              }
              NsiFreeTable(v29, v30);
            }
          }
          return v17;
        }
      }
      if ( v19 )
      {
        v27 = (PVOID *)(v17 + 8 * (v19 + 29LL));
        do
        {
          ExFreePoolWithTag(*--v27, 0);
          --v19;
        }
        while ( v19 );
        v17 = PoolWithTag;
      }
      ExDeleteResourceLite((PERESOURCE)v17);
    }
    ExFreePoolWithTag((PVOID)v17, 0);
  }
  return 0LL;
}
