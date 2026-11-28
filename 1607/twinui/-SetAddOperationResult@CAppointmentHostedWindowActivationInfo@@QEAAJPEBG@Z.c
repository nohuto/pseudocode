/*
 * XREFs of ?SetAddOperationResult@CAppointmentHostedWindowActivationInfo@@QEAAJPEBG@Z @ 0x1802B57E8
 * Callers:
 *     ?_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ @ 0x1802B657C (-_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ.c)
 * Callees:
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180156AA8 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z @ 0x180156AF0 (--$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::SetAddOperationResult(
        CAppointmentHostedWindowActivationInfo *this,
        const unsigned __int16 *a2)
{
  int v3; // ebx
  HSTRING v5; // [rsp+30h] [rbp+8h] BYREF
  const unsigned __int16 *v6; // [rsp+38h] [rbp+10h] BYREF
  HSTRING v7; // [rsp+40h] [rbp+18h] BYREF

  v6 = a2;
  if ( *((_DWORD *)this + 42) == 1 )
  {
    v5 = 0LL;
    v3 = Windows::Internal::String::Initialize<unsigned short const *>((Windows::Internal::String *)&v5, &v6);
    if ( v3 >= 0 )
    {
      v7 = v5;
      Windows::Internal::String::Initialize((HSTRING *)(**((_QWORD **)this + 22) + 16LL), &v7);
    }
    Windows::Internal::String::~String(&v5);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v3;
}
