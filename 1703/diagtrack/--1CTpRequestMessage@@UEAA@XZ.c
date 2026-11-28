/*
 * XREFs of ??1CTpRequestMessage@@UEAA@XZ @ 0x180164828
 * Callers:
 *     ?IsSatisfied@CTelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AW4Result@Filters@23@XZ @ 0x180141F30 (-IsSatisfied@CTelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AW4Result@Filters@23@XZ.c)
 *     _Microsoft::Diagnostics::CTelemetryProtocolFilterDef::IsSatisfied_::_1_::dtor$1 @ 0x18014231C (_Microsoft--Diagnostics--CTelemetryProtocolFilterDef--IsSatisfied_--_1_--dtor$1.c)
 *     ??_ECTpRequestMessage@@UEAAPEAXI@Z @ 0x180164AF0 (--_ECTpRequestMessage@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18001DC60 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ??3@YAXPEAX@Z @ 0x180078D50 (--3@YAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??1_TOKEN_VALUE@CStringMap@@QEAA@XZ @ 0x18016654C (--1_TOKEN_VALUE@CStringMap@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall CTpRequestMessage::~CTpRequestMessage(CTpRequestMessage *this)
{
  unsigned int i; // edi
  _QWORD *v3; // rax
  _QWORD *v4; // rdx
  unsigned int v5; // ecx
  CStringMap::_TOKEN_VALUE *v6; // rdi
  CStringMap::_TOKEN_VALUE *v7; // rdi
  CStringMap::_TOKEN_VALUE *v8; // rdi
  CStringMap::_TOKEN_VALUE *v9; // rdi
  _QWORD *v10; // rcx

  *(_QWORD *)this = &CTpRequestMessage::`vftable';
  for ( i = 0; i < *((_DWORD *)this + 6); ++i )
  {
    v3 = (_QWORD *)*((_QWORD *)this + 1);
    v4 = 0LL;
    v5 = 0;
    if ( *((_QWORD *)this + 4) && *((_DWORD *)this + 12) <= i )
    {
      v3 = (_QWORD *)*((_QWORD *)this + 4);
      v4 = (_QWORD *)*((_QWORD *)this + 5);
      v5 = *((_DWORD *)this + 12);
    }
    while ( v5 < i )
    {
      if ( !v3 )
        goto LABEL_11;
      v4 = v3;
      v3 = (_QWORD *)v3[1];
      ++v5;
    }
    if ( v3 )
    {
      *((_QWORD *)this + 4) = v3;
      *((_QWORD *)this + 5) = v4;
      *((_DWORD *)this + 12) = v5;
      if ( *v3 )
        (**(void (__fastcall ***)(_QWORD, __int64))*v3)(*v3, 1LL);
    }
LABEL_11:
    ;
  }
  *((_QWORD *)this + 32) = &CTpArgumentSet::`vftable';
  while ( 1 )
  {
    v6 = (CStringMap::_TOKEN_VALUE *)*((_QWORD *)this + 33);
    if ( !v6 )
      break;
    *((_QWORD *)this + 33) = *((_QWORD *)v6 + 4);
    if ( v6 == *((CStringMap::_TOKEN_VALUE **)this + 34) )
      *((_QWORD *)this + 34) = 0LL;
    *((_QWORD *)this + 36) = 0LL;
    *((_QWORD *)this + 37) = 0LL;
    *((_DWORD *)this + 76) = -1;
    CStringMap::_TOKEN_VALUE::~_TOKEN_VALUE(v6);
    operator delete(v6);
    --*((_DWORD *)this + 70);
  }
  *((_QWORD *)this + 25) = &CTpArgumentSet::`vftable';
  while ( 1 )
  {
    v7 = (CStringMap::_TOKEN_VALUE *)*((_QWORD *)this + 26);
    if ( !v7 )
      break;
    *((_QWORD *)this + 26) = *((_QWORD *)v7 + 4);
    if ( v7 == *((CStringMap::_TOKEN_VALUE **)this + 27) )
      *((_QWORD *)this + 27) = 0LL;
    *((_QWORD *)this + 29) = 0LL;
    *((_QWORD *)this + 30) = 0LL;
    *((_DWORD *)this + 62) = -1;
    CStringMap::_TOKEN_VALUE::~_TOKEN_VALUE(v7);
    operator delete(v7);
    --*((_DWORD *)this + 56);
  }
  *((_QWORD *)this + 18) = &CTpArgumentSet::`vftable';
  while ( 1 )
  {
    v8 = (CStringMap::_TOKEN_VALUE *)*((_QWORD *)this + 19);
    if ( !v8 )
      break;
    *((_QWORD *)this + 19) = *((_QWORD *)v8 + 4);
    if ( v8 == *((CStringMap::_TOKEN_VALUE **)this + 20) )
      *((_QWORD *)this + 20) = 0LL;
    *((_QWORD *)this + 22) = 0LL;
    *((_QWORD *)this + 23) = 0LL;
    *((_DWORD *)this + 48) = -1;
    CStringMap::_TOKEN_VALUE::~_TOKEN_VALUE(v8);
    operator delete(v8);
    --*((_DWORD *)this + 42);
  }
  *((_QWORD *)this + 11) = &CTpArgumentSet::`vftable';
  while ( 1 )
  {
    v9 = (CStringMap::_TOKEN_VALUE *)*((_QWORD *)this + 12);
    if ( !v9 )
      break;
    *((_QWORD *)this + 12) = *((_QWORD *)v9 + 4);
    if ( v9 == *((CStringMap::_TOKEN_VALUE **)this + 13) )
      *((_QWORD *)this + 13) = 0LL;
    *((_QWORD *)this + 15) = 0LL;
    *((_QWORD *)this + 16) = 0LL;
    *((_DWORD *)this + 34) = -1;
    CStringMap::_TOKEN_VALUE::~_TOKEN_VALUE(v9);
    operator delete(v9);
    --*((_DWORD *)this + 28);
  }
  CString::UnInitialize((void **)this + 8, 1);
  while ( 1 )
  {
    v10 = (_QWORD *)*((_QWORD *)this + 1);
    if ( !v10 )
      break;
    *((_QWORD *)this + 1) = v10[1];
    if ( v10 == *((_QWORD **)this + 2) )
      *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
    *((_DWORD *)this + 12) = -1;
    operator delete(v10);
    --*((_DWORD *)this + 6);
  }
  *(_QWORD *)this = &CTpMessage::`vftable';
}
