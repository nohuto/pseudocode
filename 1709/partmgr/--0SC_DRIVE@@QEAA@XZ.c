/*
 * XREFs of ??0SC_DRIVE@@QEAA@XZ @ 0x1C0008EE0
 * Callers:
 *     PmCreateSpacesMetadata @ 0x1C00213FC (PmCreateSpacesMetadata.c)
 * Callees:
 *     ??0SC_DISK@@QEAA@XZ @ 0x1C0006568 (--0SC_DISK@@QEAA@XZ.c)
 *     memset @ 0x1C0009F00 (memset.c)
 */

SC_DRIVE *__fastcall SC_DRIVE::SC_DRIVE(SC_DRIVE *this)
{
  SC_DRIVE *result; // rax
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  _OWORD v6[5]; // [rsp+20h] [rbp-58h] BYREF

  SC_DISK::SC_DISK(this);
  *(_QWORD *)this = &SC_DRIVE::`vftable';
  *((_WORD *)this + 140) = 0;
  *((_BYTE *)this + 282) = 0;
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *(GUID *)((char *)this + 284) = GUID_NULL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  LOWORD(v6[0]) = 0;
  memset((char *)v6 + 4, 0, 0x44uLL);
  result = this;
  v3 = v6[1];
  *(_OWORD *)((char *)this + 344) = v6[0];
  *((_QWORD *)this + 52) = 0LL;
  v4 = v6[2];
  *(_OWORD *)((char *)this + 360) = v3;
  *((_BYTE *)this + 424) = 0;
  v5 = v6[3];
  *(_OWORD *)((char *)this + 376) = v4;
  *((_QWORD *)this + 54) = 0LL;
  *(_QWORD *)&v4 = *(_QWORD *)&v6[4];
  *(_OWORD *)((char *)this + 392) = v5;
  *((_QWORD *)this + 51) = v4;
  *((_DWORD *)this + 107) = 0;
  return result;
}
