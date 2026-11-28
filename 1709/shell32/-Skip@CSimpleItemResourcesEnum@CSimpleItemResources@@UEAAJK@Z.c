/*
 * XREFs of ?Skip@CSimpleItemResourcesEnum@CSimpleItemResources@@UEAAJK@Z @ 0x18025D470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CSimpleItemResources::CSimpleItemResourcesEnum::Skip(
        CSimpleItemResources::CSimpleItemResourcesEnum *this,
        unsigned int a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // rax

  v2 = *((_QWORD *)this + 6) + a2;
  v3 = v2;
  if ( v2 > *((_QWORD *)this + 3) )
    v3 = *((_QWORD *)this + 3);
  *((_QWORD *)this + 6) = v3;
  return v2 > *((_QWORD *)this + 3);
}
