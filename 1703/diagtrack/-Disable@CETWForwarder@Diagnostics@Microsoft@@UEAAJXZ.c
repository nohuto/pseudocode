/*
 * XREFs of ?Disable@CETWForwarder@Diagnostics@Microsoft@@UEAAJXZ @ 0x18015D2A0
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateEtwConsumer@CETWForwarder@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x180015234 (-UpdateEtwConsumer@CETWForwarder@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CETWForwarder::Disable(
        Microsoft::Diagnostics::CETWForwarder *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 result; // rax
  int updated; // eax
  unsigned int v7; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    if ( *((_BYTE *)this + 48) )
    {
      if ( *((_BYTE *)this + 160) )
      {
        updated = Microsoft::Diagnostics::CETWForwarder::UpdateEtwConsumer(this, 0);
        v7 = updated;
        if ( updated >= 0 )
        {
          *((_BYTE *)this + 48) = 0;
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xE3,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
            (const char *)(unsigned int)updated);
          result = v7;
        }
      }
      else
      {
        *((_BYTE *)this + 48) = 0;
        result = 0LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDB,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
        (const char *)0x87C51008LL);
      result = 2277838856LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xE9,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
                           a4);
  }
  return result;
}
