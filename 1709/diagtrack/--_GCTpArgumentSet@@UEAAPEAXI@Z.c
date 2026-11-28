/*
 * XREFs of ??_GCTpArgumentSet@@UEAAPEAXI@Z @ 0x180148F80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1_TOKEN_VALUE@CStringMap@@QEAA@XZ @ 0x180148F4C (--1_TOKEN_VALUE@CStringMap@@QEAA@XZ.c)
 */

CTpArgumentSet *__fastcall CTpArgumentSet::`scalar deleting destructor'(CTpArgumentSet *this, char a2)
{
  __int64 v4; // rdi

  *(_QWORD *)this = &CTpArgumentSet::`vftable';
  while ( 1 )
  {
    v4 = *((_QWORD *)this + 1);
    if ( !v4 )
      break;
    *((_QWORD *)this + 1) = *(_QWORD *)(v4 + 32);
    if ( v4 == *((_QWORD *)this + 2) )
      *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
    *((_DWORD *)this + 12) = -1;
    CStringMap::_TOKEN_VALUE::~_TOKEN_VALUE((void **)v4);
    operator delete((void *)v4);
    --*((_DWORD *)this + 6);
  }
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
