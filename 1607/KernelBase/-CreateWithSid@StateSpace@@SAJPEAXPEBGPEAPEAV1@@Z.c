/*
 * XREFs of ?CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x18000829C
 * Callers:
 *     OpenStateExplicitForUserSid @ 0x180008240 (OpenStateExplicitForUserSid.c)
 * Callees:
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x18001123C (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180020CCC (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800225B0 (--1StringBuffer@Common@@QEAA@XZ.c)
 */

__int64 __fastcall StateSpace::CreateWithSid(void *a1, const unsigned __int16 *a2, struct StateSpace **a3)
{
  unsigned __int16 v5; // ax
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int16 *v9; // [rsp+28h] [rbp-20h]
  int v10; // [rsp+30h] [rbp-18h]

  v9 = 0LL;
  v8 = 0;
  v10 = 0;
  v5 = Common::SidHelper::ConvertSidToString(a1, (struct Common::StringBuffer *)&v8);
  v6 = v5;
  if ( !v5 )
  {
    if ( v9 )
      v6 = StateSpace::Create(v9, a2, a3);
    else
      v6 = 87;
  }
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v8);
  return v6;
}
