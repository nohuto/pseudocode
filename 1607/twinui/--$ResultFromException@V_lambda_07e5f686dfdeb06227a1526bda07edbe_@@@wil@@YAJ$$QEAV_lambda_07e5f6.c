/*
 * XREFs of ??$ResultFromException@V_lambda_07e5f686dfdeb06227a1526bda07edbe_@@@wil@@YAJ$$QEAV_lambda_07e5f686dfdeb06227a1526bda07edbe_@@@Z @ 0x18005EDD4
 * Callers:
 *     ?ControlGained@CDesktopPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x18005E790 (-ControlGained@CDesktopPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@.c)
 * Callees:
 *     _lambda_07e5f686dfdeb06227a1526bda07edbe_::operator() @ 0x18005F2C4 (_lambda_07e5f686dfdeb06227a1526bda07edbe_--operator().c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_07e5f686dfdeb06227a1526bda07edbe_>(__int64 a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    lambda_07e5f686dfdeb06227a1526bda07edbe_::operator()(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
