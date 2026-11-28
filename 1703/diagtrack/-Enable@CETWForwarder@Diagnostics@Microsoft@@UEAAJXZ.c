/*
 * XREFs of ?Enable@CETWForwarder@Diagnostics@Microsoft@@UEAAJXZ @ 0x1800151D0
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateEtwConsumer@CETWForwarder@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x180015234 (-UpdateEtwConsumer@CETWForwarder@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CETWForwarder::Enable(
        Microsoft::Diagnostics::CETWForwarder *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int updated; // eax
  unsigned int v6; // edi
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    if ( !*((_BYTE *)this + 49) && *((_BYTE *)this + 48) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAD,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
        (const char *)0x87C51007LL,
        -2);
      result = 2277838855LL;
    }
    else if ( *((_BYTE *)this + 160) )
    {
      updated = Microsoft::Diagnostics::CETWForwarder::UpdateEtwConsumer(this, 1);
      v6 = updated;
      if ( updated < 0 )
      {
        if ( updated == -2147020695 )
        {
          *((_BYTE *)this + 160) = 0;
          *((_WORD *)this + 24) = 1;
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xCB,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
            (const char *)(unsigned int)updated,
            -2);
          result = v6;
        }
      }
      else
      {
        *((_WORD *)this + 24) = 1;
        result = 0LL;
      }
    }
    else
    {
      *((_WORD *)this + 24) = 1;
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xD0,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
                           a4);
  }
  return result;
}
